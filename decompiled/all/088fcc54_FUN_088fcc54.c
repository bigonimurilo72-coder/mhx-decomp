// FUN_088fcc54 @ 088fcc54 (size 764)

void FUN_088fcc54(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  cVar1 = (char)((int)((uint)*(byte *)(param_1 + 0x25) * 4) >> 2);
  switch(*(byte *)(param_1 + 0x25)) {
  case 0:
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(char *)(param_1 + 0x25) = cVar1 + '\x01';
    break;
  case 1:
    *(char *)(param_1 + 0x78) = *(char *)(param_1 + 0x78) + '\x19';
    if (100 < *(byte *)(param_1 + 0x78)) {
      *(undefined1 *)(param_1 + 0x78) = 100;
    }
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar2 = (uint)fVar4;
    }
    else {
      uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (4 < uVar2) {
      *(undefined1 *)(param_1 + 0x78) = 100;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(char *)(param_1 + 0x25) = cVar1 + '\x01';
    }
    break;
  case 2:
    iVar3 = *(int *)(param_1 + 0x70);
    if (iVar3 == 0) {
      uVar2 = (uint)*(byte *)(param_1 + 0x78);
      goto LAB_088fcf24;
    }
    if (*(int *)(param_1 + 0x74) != *(int *)(iVar3 + 8)) {
      uVar2 = (uint)*(byte *)(param_1 + 0x78);
      goto LAB_088fcf24;
    }
    if ((*(ushort *)(iVar3 + 0xae) & 0x80) == 0) {
      uVar2 = (uint)*(byte *)(param_1 + 0x78);
      goto LAB_088fcf24;
    }
    local_20 = *(undefined4 *)(param_1 + 0x2c);
    local_1c = *(float *)(param_1 + 0x30) + 30.0;
    local_18 = *(undefined4 *)(param_1 + 0x34);
    FUN_0894d068(0xb1,&local_20,0);
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    break;
  case 3:
    iVar3 = *(int *)(param_1 + 0x70);
    if (iVar3 == 0) {
      uVar2 = (uint)*(byte *)(param_1 + 0x78);
      goto LAB_088fcf24;
    }
    if (*(int *)(param_1 + 0x74) != *(int *)(iVar3 + 8)) {
      uVar2 = (uint)*(byte *)(param_1 + 0x78);
      goto LAB_088fcf24;
    }
    if ((*(ushort *)(iVar3 + 0xae) & 0x40) == 0) {
      uVar2 = (uint)*(byte *)(param_1 + 0x78);
      goto LAB_088fcf24;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(char *)(param_1 + 0x25) = cVar1 + '\x01';
    break;
  case 4:
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar2 = (uint)fVar4;
    }
    else {
      uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar2 < 0xb) {
      uVar2 = (uint)*(byte *)(param_1 + 0x78);
      goto LAB_088fcf24;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x25) = 10;
    break;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    break;
  case 10:
    *(char *)(param_1 + 0x78) = *(char *)(param_1 + 0x78) + -10;
    if (*(char *)(param_1 + 0x78) < '\0') {
      *(undefined1 *)(param_1 + 0x78) = 0;
    }
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar2 = (uint)fVar4;
    }
    else {
      uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar2 < 10) {
      uVar2 = (uint)*(byte *)(param_1 + 0x78);
      goto LAB_088fcf24;
    }
    *(undefined1 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0x14;
    break;
  case 0x14:
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
    break;
  default:
    uVar2 = (uint)*(byte *)(param_1 + 0x78);
    goto LAB_088fcf24;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x78);
LAB_088fcf24:
  *(uint *)(*(int *)(*(int *)(param_1 + 0xd4) + 0x7c) + 0xa4) = uVar2 | 0x5d000000;
  FUN_08807364(param_1);
  return;
}


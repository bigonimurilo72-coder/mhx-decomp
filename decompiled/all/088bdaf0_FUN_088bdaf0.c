// FUN_088bdaf0 @ 088bdaf0 (size 788)

void FUN_088bdaf0(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  switch(*(undefined1 *)(param_1 + 0x25)) {
  case 0:
    fVar5 = *(float *)(param_1 + 0x18) + DAT_089ef680;
    *(float *)(param_1 + 0x18) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar3 = (uint)fVar5;
    }
    else {
      uVar3 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (4 < uVar3) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      FUN_0894dd34(0x57,param_1 + 0x2c,*(undefined2 *)(param_1 + 0x66));
    }
    FUN_08804000(param_1);
    if (*(float *)(*(int *)(param_1 + 0x98) + 0x2c) <= *(float *)(param_1 + 0x2c)) {
      uVar6 = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_088bddd0;
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_08804544(param_1,0x30091);
    FUN_0880701c(param_1,0x15,1,0x10);
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    break;
  case 1:
    if (*(char *)(param_1 + 0xdb) == '\0') {
      uVar6 = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_088bddd0;
    }
    *(char *)(*(int *)(param_1 + 0x98) + 0x25) = *(char *)(*(int *)(param_1 + 0x98) + 0x25) + '\x01'
    ;
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    break;
  case 2:
    FUN_08963ea4(*(undefined4 *)(param_1 + 0xc4),4,0x8000000);
    FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),3,0x8000000);
    FUN_0880701c(param_1,0x6c,1,0x10);
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
  case 3:
    uVar6 = *(undefined4 *)(param_1 + 0x2c);
    goto LAB_088bddd0;
  case 4:
    FUN_0880701c(param_1,0x6d,1,0x10);
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    break;
  case 5:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      local_20 = *(undefined4 *)(param_1 + 0x2c);
      local_18 = *(undefined4 *)(param_1 + 0x34);
      local_1c = *(float *)(param_1 + 0x30) + 25.0;
      *(undefined4 *)(param_1 + 0x10) = 0x41f00000;
      FUN_0894cf58(0x100,&local_20);
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    }
    break;
  case 6:
    fVar5 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      bVar1 = (int)fVar5 == 0;
    }
    else {
      bVar1 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
    }
    if (!bVar1) {
      uVar6 = *(undefined4 *)(param_1 + 0x2c);
      goto LAB_088bddd0;
    }
    *(undefined1 *)(param_1 + 0x6c) = 0;
    iVar2 = FUN_088052c8(0x140);
    iVar4 = 0;
    if (iVar2 != 0) {
      FUN_088074ac(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cd570;
      iVar4 = iVar2;
    }
    if (iVar4 != 0) {
      *(undefined1 *)(iVar4 + 0x6b) = 0;
      *(int *)(iVar4 + 0x70) = param_1;
      *(undefined4 *)(iVar4 + 0x74) = *(undefined4 *)(param_1 + 8);
    }
    *(undefined1 *)(param_1 + 0x24) = 3;
    break;
  default:
    uVar6 = *(undefined4 *)(param_1 + 0x2c);
    goto LAB_088bddd0;
  }
  uVar6 = *(undefined4 *)(param_1 + 0x2c);
LAB_088bddd0:
  *(undefined4 *)(param_1 + 0x120) = uVar6;
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_08807100(param_1);
  return;
}


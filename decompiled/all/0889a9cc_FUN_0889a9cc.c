// FUN_0889a9cc @ 0889a9cc (size 672)

void FUN_0889a9cc(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  
  if (*(char *)(param_1 + 0x31e) != '\0') {
    if ((*(ushort *)(param_1 + 0x354) & 0x2000) != 0) {
      *(undefined1 *)(param_1 + 0x25) = 6;
      *(undefined1 *)(param_1 + 0x26) = 0;
      FUN_0889b060(param_1);
      uVar1 = *(undefined1 *)(param_1 + 0x26);
      goto LAB_0889aa50;
    }
    *(undefined1 *)(param_1 + 0x72) = 1;
    if (*(short *)(param_1 + 0x318) == 0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0xbf000000;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x3f000000;
    }
    *(undefined1 *)(param_1 + 0x26) = 10;
  }
  uVar1 = *(undefined1 *)(param_1 + 0x26);
LAB_0889aa50:
  switch(uVar1) {
  case 0:
    *(undefined1 *)(param_1 + 0x72) = 1;
    *(undefined1 *)(param_1 + 0xe4) = 10;
    FUN_0880701c(param_1,10,1,0x10);
    uVar4 = FUN_08922efc(&DAT_08a27878);
    if ((uVar4 & 1) == 0) {
      FUN_08804544(param_1,0x30052);
      cVar2 = *(char *)(param_1 + 0x26);
    }
    else {
      FUN_08804544(param_1,0x30051);
      cVar2 = *(char *)(param_1 + 0x26);
    }
    *(char *)(param_1 + 0x26) = cVar2 + '\x01';
    break;
  case 1:
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,0xb,0,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    break;
  case 2:
    iVar5 = FUN_08898664(param_1);
    if (iVar5 != 0) {
      return;
    }
    if ((*(char *)(param_1 + 0x73) != '\0') &&
       (uVar3 = *(ushort *)(param_1 + 0x66), uVar4 = FUN_088058ac(param_1), uVar3 == uVar4)) {
      *(undefined1 *)(param_1 + 0x72) = 0;
      *(undefined1 *)(param_1 + 0x25) = 5;
      *(undefined1 *)(param_1 + 0x26) = 4;
      return;
    }
    FUN_0880701c(param_1,0xc,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  case 3:
    iVar5 = FUN_08898664(param_1);
    if (iVar5 == 0) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x72) = 0;
        *(undefined1 *)(param_1 + 0xe4) = 0;
        FUN_08898328(param_1,4);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    break;
  case 10:
    *(undefined1 *)(param_1 + 0xe4) = 3;
    FUN_0880701c(param_1,0xb,0,0x10);
    *(undefined4 *)(param_1 + 0x10) = 0x41200000;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    break;
  case 0xb:
    fVar6 = *(float *)(param_1 + 0x10) - DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      iVar5 = (int)fVar6;
    }
    else {
      iVar5 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar5 == 0) {
      *(undefined1 *)(param_1 + 0x26) = 2;
    }
    else {
      FUN_08804000(param_1);
      FUN_0880e1d0(param_1);
    }
  }
  return;
}


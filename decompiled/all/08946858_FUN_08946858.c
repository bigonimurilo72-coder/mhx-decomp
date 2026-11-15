// FUN_08946858 @ 08946858 (size 436)

void FUN_08946858(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  fVar4 = *(float *)(param_1 + 0x10);
  if (fVar4 < 2.1474836e+09) {
    uVar2 = (uint)fVar4;
  }
  else {
    uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar2 < 0x3c) {
    *(float *)(param_1 + 0x10) = fVar4 + DAT_089ef680;
  }
  else {
    fVar4 = *(float *)(param_1 + 0x14);
    if (fVar4 < 2.1474836e+09) {
      uVar2 = (uint)fVar4;
    }
    else {
      uVar2 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (uVar2 < 0x5a) {
      *(float *)(param_1 + 0x14) = fVar4 + DAT_089ef680;
    }
    else {
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    FUN_088041b4(param_1);
    *(char *)(param_1 + 0x70) = *(char *)(param_1 + 0x70) + '\x01';
    if (0xe < *(byte *)(param_1 + 0x70)) {
      *(undefined1 *)(param_1 + 0x70) = 0;
      FUN_08804544(param_1,0x2004a);
    }
  }
  FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
  FUN_0880b4b4(param_1);
  iVar3 = *(int *)(param_1 + 0xac);
  if (*(int *)(iVar3 + 8) == *(int *)(param_1 + 0xa8)) {
    uVar5 = *(undefined4 *)(param_1 + 0x30);
    uVar6 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar3 + 0x30) = uVar5;
    *(undefined4 *)(iVar3 + 0x34) = uVar6;
    uVar1 = *(ushort *)(param_1 + 0x14e);
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0x14e);
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  if ((uVar1 & 4) != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  iVar3 = FUN_088041e8(0x41a00000,param_1);
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}


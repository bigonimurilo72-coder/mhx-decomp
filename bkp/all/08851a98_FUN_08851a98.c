// FUN_08851a98 @ 08851a98 (size 496)

void FUN_08851a98(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  FUN_088041b4();
  local_20 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x2c);
  local_1c = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30);
  local_18 = 0;
  FUN_0880dc3c(0x40a00000,-local_20,0,0,param_1,param_1 + 0x2c4,&local_20);
  iVar2 = FUN_0880bd48(param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  iVar2 = FUN_088041e8(0x41200000,param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  FUN_0880cfdc(param_1,0xfffffffd,1,0xfffffffe,2);
  bVar1 = *(byte *)(param_1 + 0x25);
  if (*(short *)(param_1 + 0x14e) != 0) {
    *(undefined1 *)(param_1 + 0x24) = 4;
  }
  if (bVar1 < 2) {
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (0x32 < uVar3) {
      *(byte *)(param_1 + 0x25) = bVar1 + 1;
      FUN_08804544(param_1,0x20052);
      return;
    }
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if ((0x28 < uVar3) && (bVar1 != 1)) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) * 15.0;
      *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) * 15.0;
      *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x58) * 15.0;
    }
  }
  return;
}


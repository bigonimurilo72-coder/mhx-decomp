// FUN_08893224 @ 08893224 (size 208)

void FUN_08893224(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0880e274(param_1,0xc);
  *(undefined4 *)(param_1 + 0x44) = uVar2;
  FUN_08804000(param_1);
  if ((*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x98) + 20.0) ||
     (*(float *)(param_1 + 0x9c) - 20.0 < *(float *)(param_1 + 0x2c))) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x40);
    uVar1 = *(ushort *)(param_1 + 0x14e);
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0x14e);
  }
  if (((uVar1 & 4) == 0) && ((uVar1 & 8) == 0)) {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else {
    *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + DAT_089ef680;
  }
  return;
}


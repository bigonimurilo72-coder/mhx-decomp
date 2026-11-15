// FUN_08805994 @ 08805994 (size 360)

undefined4 FUN_08805994(int param_1,short param_2)

{
  uint uVar1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (param_2 == -1) {
    if (*(int *)(param_1 + 0x20) == 0) {
      return 0;
    }
    param_2 = *(short *)(*(int *)(param_1 + 0x20) + 0x12);
  }
  if (DAT_08a2784e != param_2) {
    FUN_08805928(&local_40,param_1);
    local_30 = local_40;
    local_2c = local_3c;
    local_28 = local_38;
    local_24 = 0x3f800000;
    FUN_08926644(&local_20,&DAT_089ef750 + DAT_089f2290 * 0x1600,&local_30);
    uVar1 = 0;
    if (local_20 + 0.0 < 0.0) {
      uVar1 = 0x10;
    }
    if (local_1c + 0.0 < 0.0) {
      uVar1 = uVar1 | 0x20;
    }
    if (local_18 + 0.0 < 0.0) {
      uVar1 = uVar1 | 0x40;
    }
    if (local_14 + 0.0 < 0.0) {
      uVar1 = uVar1 | 0x80;
    }
    if (uVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


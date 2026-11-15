// FUN_088041e8 @ 088041e8 (size 276)

bool FUN_088041e8(float param_1,int param_2)

{
  uint uVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_30 = *(undefined4 *)(param_2 + 0x2c);
  local_2c = *(undefined4 *)(param_2 + 0x30);
  local_28 = *(undefined4 *)(param_2 + 0x34);
  local_24 = 0x3f800000;
  FUN_08926644(&local_20,&DAT_089ef750 + DAT_089f2290 * 0x1600,&local_30);
  uVar1 = 0;
  if (param_1 + local_20 < 0.0) {
    uVar1 = 0x10;
  }
  if (param_1 + local_1c < 0.0) {
    uVar1 = uVar1 | 0x20;
  }
  if (param_1 + local_18 < 0.0) {
    uVar1 = uVar1 | 0x40;
  }
  if (param_1 + local_14 < 0.0) {
    uVar1 = uVar1 | 0x80;
  }
  return uVar1 != 0;
}


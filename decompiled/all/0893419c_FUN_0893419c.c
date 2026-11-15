// FUN_0893419c @ 0893419c (size 160)

void FUN_0893419c(int param_1)

{
  undefined4 local_50 [10];
  undefined4 local_28;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_089267d8(local_50);
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_1c = *(float *)(param_1 + 0x30) - 195.0;
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_50[0] = *(undefined4 *)(param_1 + 0x7c);
  local_14 = *(undefined4 *)(param_1 + 0x84);
  local_28 = local_50[0];
  FUN_089340f4(param_1);
  if (-260.0 < *(float *)(DAT_08a27a00 + 0x30)) {
    FUN_0880bb5c(param_1,local_50);
  }
  return;
}


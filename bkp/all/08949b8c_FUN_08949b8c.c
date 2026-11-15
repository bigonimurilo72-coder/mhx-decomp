// FUN_08949b8c @ 08949b8c (size 168)

void FUN_08949b8c(int param_1)

{
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  FUN_088040d8();
  if (*(float *)(param_1 + 0x30) <= -135.0) {
    *(undefined4 *)(param_1 + 0x30) = 0xc3070000;
    *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
    FUN_08804544(param_1,0x1003b);
  }
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_1c = *(float *)(param_1 + 0x30) - 25.0;
  FUN_0880b624(param_1,&local_20);
  return;
}


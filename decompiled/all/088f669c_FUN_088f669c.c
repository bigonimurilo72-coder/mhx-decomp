// FUN_088f669c @ 088f669c (size 220)

void FUN_088f669c(int param_1)

{
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  FUN_088044b4();
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_1c = *(float *)(param_1 + 0x30) - 45.0;
  local_18 = 0;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  FUN_0880b30c(0x41a00000,0x42dc0000,0x41200000,param_1,param_1 + 0x324,&local_20);
  if (*(char *)(param_1 + 0x6a) == '\x01') {
    FUN_0880b78c(param_1,7);
  }
  else {
    FUN_0880b78c(param_1,0xb);
  }
  FUN_0880b9ec(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x78) = 1;
  FUN_08963e5c(*(undefined4 *)(param_1 + 0xc4),2,0x8000000);
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}


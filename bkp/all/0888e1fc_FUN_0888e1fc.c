// FUN_0888e1fc @ 0888e1fc (size 168)

undefined4 FUN_0888e1fc(int param_1)

{
  short sVar1;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = *(float *)(param_1 + 0x2c);
  local_1c = *(undefined4 *)(param_1 + 0x30);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_14 = 0x3f800000;
  FUN_08928750(&local_20,&local_20,0x3ff);
  if (local_20 < 0.0) {
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
    sVar1 = *(short *)(param_1 + 0x66);
  }
  else {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    sVar1 = *(short *)(param_1 + 0x66);
  }
  if (*(short *)(param_1 + 0x62) != sVar1) {
    return 1;
  }
  return 0;
}


// FUN_08947dec @ 08947dec (size 220)

void FUN_08947dec(int param_1)

{
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  FUN_08804094();
  if (1.0 <= *(float *)(param_1 + 0x44)) {
    *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  if (3800.0 <= *(float *)(param_1 + 0x2c)) {
    *(undefined4 *)(param_1 + 0x2c) = 0x456d8000;
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffb;
    *(undefined1 *)(param_1 + 0x25) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_20 = *(float *)(param_1 + 0x2c) - 10.0;
  local_1c = *(float *)(param_1 + 0x30) - 10.0;
  FUN_0880b624(param_1,&local_20);
  return;
}


// FUN_0894b274 @ 0894b274 (size 220)

void FUN_0894b274(int param_1)

{
  int iVar1;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  iVar1 = FUN_08818544(&DAT_089f2a00,0);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_1c = *(float *)(param_1 + 0x30) - 10.0;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
  FUN_0880b30c(0x430c0000,0x41500000,param_1,param_1 + 0x324,&local_20);
  FUN_0880b78c(param_1,0xe);
  FUN_0880b9ec(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}


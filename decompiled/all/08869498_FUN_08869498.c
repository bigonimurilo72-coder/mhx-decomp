// FUN_08869498 @ 08869498 (size 160)

void FUN_08869498(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  puVar1 = (undefined4 *)(param_1 + 0x2c);
  FUN_08952de8(0,puVar1,*(undefined2 *)(param_1 + 0x66));
  FUN_08952f40(0x3f000000,puVar1,5);
  local_20 = *puVar1;
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_1c = *(float *)(param_1 + 0x30) - 2.0;
  FUN_08946f10(&local_20,3);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


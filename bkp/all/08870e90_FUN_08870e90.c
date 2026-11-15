// FUN_08870e90 @ 08870e90 (size 160)

void FUN_08870e90(int param_1)

{
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_1c = *(float *)(param_1 + 0x30) + 5.0;
  local_18 = *(undefined4 *)(param_1 + 0x34);
  FUN_08952de8(0,&local_20,*(undefined2 *)(param_1 + 0x66));
  FUN_08952f40(0x3f19999a,&local_20,5);
  FUN_08946f10(&local_20,3);
  FUN_08804544(param_1,0x10020);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


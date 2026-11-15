// FUN_08850ffc @ 08850ffc (size 132)

void FUN_08850ffc(int param_1)

{
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_1c = *(undefined4 *)(param_1 + 0x30);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_20 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x16c);
  FUN_08952de8(0,&local_20,*(undefined2 *)(param_1 + 0x66));
  *(undefined1 *)(param_1 + 0x24) = 5;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  FUN_08804544(param_1,0x10014);
  return;
}


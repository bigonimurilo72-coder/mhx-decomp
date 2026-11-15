// FUN_088509a0 @ 088509a0 (size 128)

void FUN_088509a0(int param_1)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_1c = *(undefined4 *)(param_1 + 0x30);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  FUN_08952de8(0,&local_20,*(undefined2 *)(param_1 + 0x66));
  *(undefined1 *)(param_1 + 0x24) = 5;
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_08804544(param_1,0x10014);
  return;
}


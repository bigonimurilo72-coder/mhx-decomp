// FUN_08865400 @ 08865400 (size 172)

void FUN_08865400(int param_1)

{
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  
  FUN_08805928(auStack_30,param_1);
  FUN_08952de8(1,auStack_30,*(undefined2 *)(param_1 + 0x66));
  FUN_08805928(auStack_24,param_1);
  FUN_08952f40(0x3f000000,auStack_24,5);
  FUN_08805928(auStack_18,param_1);
  FUN_08946f10(auStack_18,3);
  *(undefined1 *)(param_1 + 0x31d) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    FUN_089585e0(param_1);
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


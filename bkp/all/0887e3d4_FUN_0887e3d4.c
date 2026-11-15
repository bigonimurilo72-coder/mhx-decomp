// FUN_0887e3d4 @ 0887e3d4 (size 192)

void FUN_0887e3d4(int param_1)

{
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  
  *(undefined1 *)(param_1 + 0x31d) = 0;
  if (*(int *)(param_1 + 0x70) == 0) {
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x328) = 0xc2040000;
    FUN_08805928(auStack_30,param_1);
    FUN_0894cf58(0x8a,auStack_30);
    FUN_08805928(auStack_24,param_1);
    FUN_0894cf58(0x89,auStack_24);
    FUN_08804544(param_1,0x10078);
  }
  else {
    *(undefined1 *)(param_1 + 0x6c) = 0;
    FUN_08805928(auStack_18,param_1);
    FUN_08952de8(0,auStack_18,*(undefined2 *)(param_1 + 0x66));
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


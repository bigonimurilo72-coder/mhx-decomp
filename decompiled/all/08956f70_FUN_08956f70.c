// FUN_08956f70 @ 08956f70 (size 92)

void FUN_08956f70(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    uVar1 = FUN_08925a60(&DAT_08a2b3d0,0x88000,0x100);
    *(undefined4 *)(param_1 + 0x70) = uVar1;
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  *(undefined1 *)(param_1 + 0x6c) = 1;
  return;
}


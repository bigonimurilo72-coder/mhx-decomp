// FUN_08943380 @ 08943380 (size 80)

void FUN_08943380(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  *(undefined1 *)(param_1 + 0x72) = 0;
  return;
}


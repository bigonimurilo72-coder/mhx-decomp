// FUN_08936520 @ 08936520 (size 88)

void FUN_08936520(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar1 + 8))) {
    *(undefined1 *)(iVar1 + 0x24) = 3;
  }
  if (param_1 != 0) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}


// FUN_0894dc4c @ 0894dc4c (size 128)

void FUN_0894dc4c(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x6c) = 1;
  iVar1 = FUN_08840a00(DAT_08a27a00);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  FUN_088073cc(param_1);
  iVar1 = FUN_08840870(DAT_08a27a00);
  if ((iVar1 == 0) && (param_1 != 0)) {
    (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
              (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
  }
  return;
}


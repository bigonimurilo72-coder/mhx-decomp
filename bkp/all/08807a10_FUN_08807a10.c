// FUN_08807a10 @ 08807a10 (size 108)

void FUN_08807a10(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc4) == 0) {
    iVar1 = *(int *)(param_1 + 0xb8);
  }
  else {
    FUN_08922ed4();
    FUN_089259d4(&DAT_08a2b3d0,*(undefined4 *)(param_1 + 0xc4));
    *(undefined4 *)(param_1 + 0xc4) = 0;
    iVar1 = *(int *)(param_1 + 0xb8);
  }
  if (iVar1 != 0) {
    FUN_089259d4(&DAT_08a2b3d0,iVar1);
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  FUN_08806918(param_1);
  return;
}


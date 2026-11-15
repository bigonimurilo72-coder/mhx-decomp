// FUN_08821c58 @ 08821c58 (size 212)

void FUN_08821c58(undefined1 *param_1)

{
  int iVar1;
  
  if (param_1[1] == 0) {
    iVar1 = FUN_088216ec(&DAT_08a27828);
    if (iVar1 < 2) {
      FUN_088216d0(&DAT_08a27828,2);
    }
    FUN_0881c4a4(&DAT_08a32378);
    FUN_0881baf8(&DAT_08a32378);
    FUN_0881bb00(&DAT_08a32378);
    FUN_08921d44(&DAT_08a32360);
    FUN_088276dc(param_1 + 8);
    param_1[1] = param_1[1] + '\x01';
  }
  else if (((byte)param_1[1] < 2) && (iVar1 = FUN_0882787c(param_1 + 8), iVar1 != 0)) {
    *param_1 = 2;
    param_1[1] = 0;
  }
  return;
}


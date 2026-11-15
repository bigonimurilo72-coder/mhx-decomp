// FUN_08804f64 @ 08804f64 (size 188)

void FUN_08804f64(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_08924df4(&DAT_08a27820,0x11,0);
  if (iVar1 != 0) {
    FUN_08804e40(param_1,iVar1);
    FUN_088214d4(&DAT_08a27828);
    FUN_08821888(&DAT_08a27828,iVar1);
    DAT_08a27852 = *(undefined1 *)(iVar1 + 0x1b);
    DAT_08a27851 = *(undefined1 *)(iVar1 + 8);
    FUN_08820c4c(&DAT_08a27840,*(undefined1 *)(iVar1 + 8));
    FUN_0882073c(&DAT_08a27840,*(undefined1 *)(iVar1 + 9),*(undefined1 *)(iVar1 + 10));
    *(undefined2 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 10) = 0;
    *(undefined1 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 0xe) = 1;
  }
  return;
}


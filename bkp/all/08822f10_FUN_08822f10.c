// FUN_08822f10 @ 08822f10 (size 216)

void FUN_08822f10(undefined1 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_08980a1c(&DAT_08a27a18,0x40);
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  uVar1 = FUN_08980a1c(&DAT_08a27a18,0x10040);
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  uVar1 = FUN_08980a1c(&DAT_08a27a18,0xf0);
  *(undefined4 *)(param_1 + 0xbc) = uVar1;
  param_1[0x28] = (char)((int)DAT_089f24e4 / 0x19);
  iVar2 = (int)DAT_089f24ea;
  *(undefined4 *)(param_1 + 8) = 0x43960000;
  *(undefined4 *)(param_1 + 0x14) = 0xc3960000;
  param_1[0x33] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 1;
  *param_1 = 1;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  param_1[0x29] = (char)(iVar2 / 0x19);
  DAT_08a32378 = 0;
  param_1[200] = 0;
  return;
}


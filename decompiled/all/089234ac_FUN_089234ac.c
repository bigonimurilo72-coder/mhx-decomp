// FUN_089234ac @ 089234ac (size 252)

int FUN_089234ac(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_08980a1c(&DAT_08a27a18,
                       (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                       (uint)(byte)param_2[1]);
  if (iVar1 == 0) {
    iVar1 = FUN_089249c8(param_4);
    iVar2 = FUN_08922a44(iVar1 * 0x1cc + 0x8a30774,param_3,0x10);
    if (iVar2 != 0) {
      FUN_08924a70(&DAT_08a27820,iVar2,*param_2,
                   (uint)(byte)param_2[3] * 0x10000 + (uint)(byte)param_2[2] * 0x100 +
                   (uint)(byte)param_2[1],*(undefined4 *)(param_2 + 0xc),0,param_4);
    }
  }
  return iVar2;
}


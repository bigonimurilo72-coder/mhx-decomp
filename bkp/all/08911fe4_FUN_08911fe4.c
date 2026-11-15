// FUN_08911fe4 @ 08911fe4 (size 488)

void FUN_08911fe4(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  if (param_2 < 0) {
    return;
  }
  param_2 = param_2 * 4;
  if ((&DAT_089b52f8)[param_2] == 0xff) {
LAB_08912068:
    cVar1 = (&DAT_089b52f9)[param_2];
  }
  else {
    iVar2 = FUN_08924c08(&DAT_08a27820,10,0);
    if (iVar2 == 0) {
      iVar2 = (uint)(byte)(&DAT_089b52f8)[param_2] * 0x20;
      FUN_08923024(&DAT_08a27310,*(undefined4 *)(&DAT_089b5218 + iVar2),0,iVar2 + 0x89b521c);
      goto LAB_08912068;
    }
    cVar1 = (&DAT_089b52f9)[param_2];
  }
  if (cVar1 == -1) {
LAB_089120bc:
    cVar1 = (&DAT_089b52fa)[param_2];
  }
  else {
    iVar2 = FUN_08924c08(&DAT_08a27820,0xb,0);
    if (iVar2 == 0) {
      FUN_08923024(&DAT_08a27310,
                   *(undefined4 *)(&DAT_089b5218 + (uint)(byte)(&DAT_089b52f9)[param_2] * 0x20),0,
                   (uint)(byte)(&DAT_089b52f9)[param_2] * 0x20 + 0x89b521c);
      goto LAB_089120bc;
    }
    cVar1 = (&DAT_089b52fa)[param_2];
  }
  if (cVar1 != -1) {
    iVar2 = FUN_08924c08(&DAT_08a27820,0xc,0);
    if (iVar2 != 0) {
      cVar1 = (&DAT_089b52fb)[param_2];
      goto LAB_08912114;
    }
    FUN_08923024(&DAT_08a27310,
                 *(undefined4 *)(&DAT_089b5218 + (uint)(byte)(&DAT_089b52fa)[param_2] * 0x20),0,
                 (uint)(byte)(&DAT_089b52fa)[param_2] * 0x20 + 0x89b521c);
  }
  cVar1 = (&DAT_089b52fb)[param_2];
LAB_08912114:
  if ((cVar1 != -1) && (iVar2 = FUN_08924c08(&DAT_08a27820,0xd,0), iVar2 == 0)) {
    FUN_08923024(&DAT_08a27310,
                 *(undefined4 *)(&DAT_089b5218 + (uint)(byte)(&DAT_089b52fb)[param_2] * 0x20),0,
                 (uint)(byte)(&DAT_089b52fb)[param_2] * 0x20 + 0x89b521c);
  }
  if ((param_3 != -1) && (iVar2 = FUN_08924c08(&DAT_08a27820,0xe,0), iVar2 == 0)) {
    FUN_08923024(&DAT_08a27310,*(undefined4 *)(&DAT_089b5218 + param_3 * 0x20),0,
                 param_3 * 0x20 + 0x89b521c);
  }
  return;
}


// FUN_0881ce94 @ 0881ce94 (size 836)

undefined4 FUN_0881ce94(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_08a2b3fc != 0) {
    DAT_08a2b3fc = 0;
  }
  switch(*(undefined1 *)(param_1 + 1)) {
  case 0:
    if (DAT_08a27818 == 0) {
      FUN_0881bdd0(param_1);
      *(undefined1 *)(param_1 + 1) = 1;
    }
    break;
  case 1:
    iVar2 = FUN_0881b73c(param_1);
    iVar3 = DAT_08a32410;
    if (0 < iVar2) {
      return 1;
    }
    FUN_0881bad8(param_1);
    if (iVar3 == 2) {
      if (DAT_08a32414 != 0) {
        FUN_0881bcec(param_1,*(undefined1 *)(param_1 + 0xc));
        return 1;
      }
      FUN_0881c420(param_1);
      return 0;
    }
    if (iVar3 < 0) {
      if (iVar3 == -0x7feefc7d) {
        FUN_0890fb88(&DAT_08a32498,&DAT_089aaddb,0x10);
        *(undefined1 *)(param_1 + 1) = 3;
        return 0xffffffff;
      }
      cVar1 = *(char *)(param_1 + 4);
    }
    else {
      if (iVar3 < 1) {
        FUN_0881c420(param_1);
        return 0;
      }
      if (iVar3 < 2) {
        if (*(char *)(param_1 + 4) == '\0') {
          return 0;
        }
        *(undefined1 *)(param_1 + 1) = 4;
        return 1;
      }
      cVar1 = *(char *)(param_1 + 4);
    }
    if (cVar1 == '\0') {
      return 0;
    }
    FUN_0890fb2c(&DAT_08a32498,iVar3);
    *(undefined1 *)(param_1 + 1) = 2;
    return 0xffffffff;
  case 2:
    iVar3 = FUN_0890fc14(&DAT_08a32498);
    if (iVar3 < 1) {
      FUN_0890fd10(&DAT_08a32498);
      *(undefined1 *)(param_1 + 1) = 4;
    }
    break;
  case 3:
    iVar3 = FUN_0890fc14(&DAT_08a32498);
    if (iVar3 < 1) {
      FUN_0890fd10(&DAT_08a32498);
      if (DAT_08a3249c == 1) {
        *(undefined1 *)(param_1 + 4) = 0;
        *(undefined1 *)(param_1 + 1) = 6;
      }
      else {
        *(undefined1 *)(param_1 + 1) = 4;
      }
    }
    break;
  case 4:
    FUN_0890fb88(&DAT_08a32498,s_Proceed_without_Autosaving__089aad6d,0x110);
    *(undefined1 *)(param_1 + 1) = 5;
    break;
  case 5:
    iVar3 = FUN_0890fc14(&DAT_08a32498);
    if (iVar3 < 1) {
      FUN_0890fd10(&DAT_08a32498);
      if (DAT_08a3249c == 1) {
        *(undefined1 *)(param_1 + 4) = 0;
        return 0;
      }
      *(undefined1 *)(param_1 + 1) = 8;
    }
    break;
  case 6:
    iVar3 = FUN_08910e78(&DAT_08a32410);
    if (iVar3 < 1) {
      *(undefined1 *)(param_1 + 1) = 7;
    }
    break;
  case 7:
    iVar3 = FUN_0881b73c(param_1);
    if (iVar3 < 1) {
      FUN_08910440(&DAT_08a32410);
      *(undefined1 *)(param_1 + 1) = 9;
    }
    break;
  case 8:
    FUN_0881bcec(param_1,1);
    break;
  case 9:
    FUN_0881bcec(param_1,0);
  }
  return 1;
}


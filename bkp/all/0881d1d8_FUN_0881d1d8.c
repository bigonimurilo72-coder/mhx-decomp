// FUN_0881d1d8 @ 0881d1d8 (size 656)

undefined4 FUN_0881d1d8(int param_1)

{
  int iVar1;
  int iVar2;
  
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
    iVar1 = FUN_0881b73c(param_1);
    iVar2 = DAT_08a32410;
    if (iVar1 < 1) {
      FUN_0881bad8(param_1);
      if (iVar2 == 2) {
        if (DAT_08a32414 == 0) {
          FUN_0881c420(param_1);
          return 0;
        }
        FUN_0881bcec(&DAT_08a32378,0);
      }
      else {
        if (iVar2 < -0x7feefc7c) {
          if (-0x7feefc7e < iVar2) {
            FUN_0890fb88(&DAT_08a32498,&DAT_089aaddb,0x10);
            *(undefined1 *)(param_1 + 1) = 4;
            return 0xffffffff;
          }
        }
        else if (iVar2 == 0) {
          FUN_0881c420(param_1);
          return 0;
        }
        *(undefined1 *)(param_1 + 1) = 2;
      }
    }
    break;
  case 2:
    FUN_0890fb88(&DAT_08a32498,s_The_Autosave_function_has_been_d_089ab05e,1);
    *(undefined1 *)(param_1 + 1) = 3;
    break;
  case 3:
    iVar2 = FUN_0890fc14(&DAT_08a32498);
    if (iVar2 < 1) {
      FUN_0890fd10(&DAT_08a32498);
      *(undefined1 *)(param_1 + 4) = 0;
      return 0;
    }
    break;
  case 4:
    iVar2 = FUN_0890fc14(&DAT_08a32498);
    if (iVar2 < 1) {
      FUN_0890fd10(&DAT_08a32498);
      if (DAT_08a3249c == 1) {
        *(undefined1 *)(param_1 + 4) = 0;
        *(undefined1 *)(param_1 + 1) = 5;
      }
      else {
        *(undefined1 *)(param_1 + 1) = 2;
      }
    }
    break;
  case 5:
    iVar2 = FUN_08910e78(&DAT_08a32410);
    if (iVar2 < 1) {
      *(undefined1 *)(param_1 + 1) = 6;
    }
    break;
  case 6:
    iVar2 = FUN_0881b73c(param_1);
    if (iVar2 < 1) {
      FUN_08910440(&DAT_08a32410);
      *(undefined1 *)(param_1 + 1) = 7;
    }
    break;
  case 7:
    FUN_0881bcec(param_1,0);
  }
  return 1;
}


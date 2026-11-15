// FUN_0881b75c @ 0881b75c (size 640)

undefined4 FUN_0881b75c(int param_1)

{
  int iVar1;
  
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
    if (iVar1 < 1) {
      if (DAT_08a32410 == 2) {
        if (DAT_08a32414 == 0) {
          FUN_0898c5f4(&DAT_08a32418,DAT_08a3245c + 0x4c,0x14);
          FUN_0881bad8(param_1);
          return 0;
        }
        FUN_0881bad8(param_1);
        FUN_0881d468(param_1,0);
      }
      else {
        if (DAT_08a32410 != -0x7feefc7d) {
          FUN_0898c5f4(&DAT_08a32418,DAT_08a3245c + 0x4c,0x14);
          FUN_0881bad8(param_1);
          return 0;
        }
        FUN_0881bad8(param_1);
        FUN_0890fb88(&DAT_08a32498,s_Delete_unnecessary_data_to_secur_089aad89,0x110);
        *(undefined1 *)(param_1 + 1) = 2;
      }
    }
    break;
  case 2:
    iVar1 = FUN_0890fc14(&DAT_08a32498);
    if (iVar1 < 1) {
      FUN_0890fd10(&DAT_08a32498);
      if (DAT_08a3249c == 1) {
        *(undefined1 *)(param_1 + 4) = 0;
        *(undefined1 *)(param_1 + 1) = 5;
      }
      else {
        *(undefined1 *)(param_1 + 1) = 3;
      }
    }
    break;
  case 3:
    FUN_0890fb88(&DAT_08a32498,s_Return_to_game_without_saving__089aadbc,0x110);
    *(undefined1 *)(param_1 + 1) = 4;
    break;
  case 4:
    iVar1 = FUN_0890fc14(&DAT_08a32498);
    if (iVar1 < 1) {
      FUN_0890fd10(&DAT_08a32498);
      if (DAT_08a3249c == 1) {
        return 0;
      }
      FUN_0881d468(param_1,0);
    }
    break;
  case 5:
    iVar1 = FUN_08910e78(&DAT_08a32410);
    if (iVar1 < 1) {
      *(undefined1 *)(param_1 + 1) = 6;
    }
    break;
  case 6:
    iVar1 = FUN_0881b73c(param_1);
    if (iVar1 < 1) {
      FUN_08910440(&DAT_08a32410);
      FUN_0881d468(param_1,0);
    }
  }
  return 1;
}


// FUN_0881c8d8 @ 0881c8d8 (size 1468)

undefined4 FUN_0881c8d8(int param_1)

{
  int iVar1;
  
  if (DAT_08a2b3fc != 0) {
    DAT_08a2b3fc = 0;
  }
  switch(*(undefined1 *)(param_1 + 1)) {
  case 0:
    FUN_08910ed8(&DAT_08a32410,"SYSTEM.DAT","MMMHXSYS",0x34,0);
    *(undefined1 *)(param_1 + 1) = 1;
    break;
  case 1:
    iVar1 = FUN_08910344(&DAT_08a32410);
    if (0 < iVar1) {
      return 1;
    }
    if (DAT_08a32410 < -0x7feefc3e) {
      if (DAT_08a32410 < -0x7feefc3f) {
LAB_0881ca0c:
        *(undefined1 *)(param_1 + 1) = 2;
      }
      else {
        FUN_0890fb88(&DAT_08a32498,&DAT_089aab08,0);
        *(undefined1 *)(param_1 + 1) = 5;
      }
    }
    else {
      if (DAT_08a32410 != -0x7feefc39) goto LAB_0881ca0c;
      FUN_0890fb88(&DAT_08a32498,s_No_System_Data_found__This_game_r_089aabb6,0x10);
      *(undefined1 *)(param_1 + 1) = 6;
    }
    FUN_08910440(&DAT_08a32410);
    if (*(char *)(param_1 + 1) != '\x02') {
      return 0xffffffff;
    }
    break;
  case 2:
    iVar1 = FUN_0881bcb0(param_1);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 1) = 3;
    }
    break;
  case 3:
    iVar1 = FUN_0881b73c(param_1);
    if (iVar1 < 1) {
      iVar1 = FUN_0881c288(param_1);
      FUN_0881bad8(param_1);
      if (iVar1 < -0x7feefcf4) {
        switch(iVar1) {
        case -0x7feefcff:
          FUN_0890fb88(&DAT_08a32498,&DAT_089aab08,0);
          *(undefined1 *)(param_1 + 1) = 5;
          return 0xffffffff;
        case -0x7feefcfe:
        case -0x7feefcfb:
        case -0x7feefcf8:
        case -0x7feefcf5:
          FUN_0890fb2c(&DAT_08a32498,iVar1);
          *(undefined1 *)(param_1 + 1) = 4;
          return 0xffffffff;
        default:
          break;
        case -0x7feefcfa:
        case -0x7feefcf7:
          FUN_0890fb88(&DAT_08a32498,s_System_Data_is_corrupted__Save_o_089aacb7,0x10);
          *(undefined1 *)(param_1 + 1) = 7;
          return 0xffffffff;
        case -0x7feefcf9:
          FUN_0890fb88(&DAT_08a32498,s_No_System_Data_found__This_game_r_089aabb6,0x10);
          *(undefined1 *)(param_1 + 1) = 6;
          return 0xffffffff;
        }
      }
      else if (iVar1 == 0) {
        FUN_0881be50(param_1);
        return 0;
      }
      *(undefined1 *)(param_1 + 1) = 2;
    }
    break;
  case 4:
    iVar1 = FUN_0890fc14(&DAT_08a32498);
    if (iVar1 < 1) {
      FUN_0890fd10(&DAT_08a32498);
      FUN_0890fb88(&DAT_08a32498,s_Begin_game_without_loading_Syste_089aaeb4,0x111);
      *(undefined1 *)(param_1 + 1) = 0xd;
    }
    break;
  case 5:
    iVar1 = FUN_0890fc14(&DAT_08a32498);
    if (iVar1 < 1) {
      FUN_0890fd10(&DAT_08a32498);
      FUN_0890fb88(&DAT_08a32498,s_Begin_the_game_without_creating_a_089aab82,0x111);
      *(undefined1 *)(param_1 + 1) = 0xd;
    }
    break;
  case 6:
  case 7:
    iVar1 = FUN_0890fc14(&DAT_08a32498);
    if (iVar1 < 1) {
      FUN_0890fd10(&DAT_08a32498);
      if (DAT_08a3249c == 3) {
        *(undefined1 *)(param_1 + 1) = 2;
      }
      else if (DAT_08a3249c == 1) {
        FUN_0881bcec(param_1,0);
        *(undefined1 *)(param_1 + 1) = 8;
      }
      else {
        FUN_0890fb88(&DAT_08a32498,s_Begin_the_game_without_creating_a_089aab82,0x111);
        *(undefined1 *)(param_1 + 1) = 0xd;
      }
    }
    break;
  case 8:
    if (DAT_08a27818 == 0) {
      FUN_0881bdd0(param_1);
      *(undefined1 *)(param_1 + 1) = 9;
    }
    break;
  case 9:
    iVar1 = FUN_0881b73c(param_1);
    if (iVar1 < 1) {
      iVar1 = FUN_0881c288(param_1);
      FUN_0881bad8(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      if (iVar1 == -0x7feefc7d) {
        FUN_0890fb88(&DAT_08a32498,s_Delete_unnecessary_data_to_secur_089aad89,0x110);
        *(undefined1 *)(param_1 + 1) = 10;
      }
      else {
        *(undefined1 *)(param_1 + 1) = 2;
      }
    }
    break;
  case 10:
    iVar1 = FUN_0890fc14(&DAT_08a32498);
    if (iVar1 < 1) {
      FUN_0890fd10(&DAT_08a32498);
      if (DAT_08a3249c == 1) {
        *(undefined1 *)(param_1 + 1) = 0xb;
      }
      else {
        FUN_0890fb88(&DAT_08a32498,s_Begin_the_game_without_creating_a_089aab82,0x111);
        *(undefined1 *)(param_1 + 1) = 0xd;
      }
    }
    break;
  case 0xb:
    iVar1 = FUN_08910e78(&DAT_08a32410);
    if (iVar1 < 1) {
      *(undefined1 *)(param_1 + 1) = 0xc;
    }
    break;
  case 0xc:
    iVar1 = FUN_0881b73c(param_1);
    if (iVar1 < 1) {
      FUN_08910440(&DAT_08a32410);
      FUN_0881bcec(param_1,0);
      *(undefined1 *)(param_1 + 1) = 8;
    }
    break;
  case 0xd:
    iVar1 = FUN_0890fc14(&DAT_08a32498);
    if (iVar1 < 1) {
      FUN_0890fd10(&DAT_08a32498);
      if (DAT_08a3249c == 3) {
        *(undefined1 *)(param_1 + 1) = 2;
      }
      else {
        if (DAT_08a3249c == 1) {
          *(undefined1 *)(param_1 + 4) = 0;
          return 0;
        }
        *(undefined1 *)(param_1 + 1) = 2;
      }
    }
  }
  return 1;
}


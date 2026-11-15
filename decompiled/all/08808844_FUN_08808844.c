// FUN_08808844 @ 08808844 (size 336)

short FUN_08808844(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  byte bVar5;
  short sVar6;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined4 local_38 [4];
  
  local_40 = (undefined1 *)*param_2;
  local_3c = param_2[1];
  local_38[0] = param_2[2];
  local_38[1] = param_2[3];
  local_38[2] = param_2[4];
  sVar6 = 0;
  bVar2 = false;
  bVar1 = false;
  local_38[3] = param_2[5];
  do {
    switch(*local_40) {
    case 0:
      bVar5 = (char)local_3c - 1;
      if ((char)local_3c == '\0') goto switchD_088088cc_caseD_1;
      local_3c = CONCAT31(local_3c._1_3_,bVar5);
      local_40 = (undefined1 *)local_38[bVar5];
      break;
    case 1:
    case 2:
    case 0xe:
    case 0x10:
switchD_088088cc_caseD_1:
      bVar2 = true;
      break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xf:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    default:
      iVar4 = FUN_08808a74(param_1,&local_40);
      if (iVar4 != 0) {
        if (!bVar1) {
          sVar3 = FUN_08808e54(param_1,local_40);
          sVar6 = sVar6 + sVar3;
        }
        local_40 = local_40 + iVar4;
      }
      break;
    case 0x17:
      local_40 = local_40 + 1;
      bVar1 = false;
      break;
    case 0x18:
      local_40 = local_40 + 1;
      bVar1 = true;
    }
    if (bVar2) {
      return sVar6;
    }
  } while( true );
}


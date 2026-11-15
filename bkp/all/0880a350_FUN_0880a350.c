// FUN_0880a350 @ 0880a350 (size 560)

void FUN_0880a350(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined4 local_38 [4];
  
  local_40 = *(undefined1 **)(param_1 + 0x30);
  local_3c = *(undefined4 *)(param_1 + 0x34);
  local_38[0] = *(undefined4 *)(param_1 + 0x38);
  local_38[1] = *(undefined4 *)(param_1 + 0x3c);
  local_38[2] = *(undefined4 *)(param_1 + 0x40);
  bVar2 = false;
  bVar1 = false;
  local_38[3] = *(undefined4 *)(param_1 + 0x44);
  iVar9 = 0;
  iVar7 = 0;
  iVar8 = 0;
  iVar6 = 0;
  do {
    switch(*local_40) {
    case 0:
      bVar5 = (char)local_3c - 1;
      if ((char)local_3c == '\0') goto switchD_0880a3f4_caseD_2;
      local_3c = CONCAT31(local_3c._1_3_,bVar5);
      local_40 = (undefined1 *)local_38[bVar5];
      break;
    case 1:
      if (local_40[1] == '\x02') {
        iVar6 = iVar6 + (uint)*(ushort *)(param_1 + 0x1c);
      }
      if (iVar8 < iVar6) {
        iVar8 = iVar6;
      }
      iVar6 = 0;
      iVar3 = FUN_0880909c(param_1);
      iVar7 = iVar7 + iVar3;
      local_40 = local_40 + 1;
      break;
    case 2:
    case 0x10:
switchD_0880a3f4_caseD_2:
      if (iVar6 != 0) {
        if (iVar8 < iVar6) {
          iVar8 = iVar6;
        }
        iVar3 = FUN_0880909c(param_1);
        iVar7 = iVar7 + iVar3;
      }
      if (iVar9 < iVar7) {
        iVar9 = iVar7;
      }
      bVar2 = true;
      break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    default:
      iVar3 = FUN_08808a74(param_1,&local_40);
      if (iVar3 != 0) {
        if (!bVar1) {
          iVar4 = FUN_08808e54(param_1,local_40);
          iVar6 = iVar6 + iVar4;
        }
        local_40 = local_40 + iVar3;
      }
      break;
    case 10:
      FUN_08808da0(param_1,local_40[1]);
      local_40 = local_40 + 2;
      break;
    case 0xb:
      bVar5 = local_40[2];
      iVar8 = (uint)(byte)local_40[1] * (uint)*(ushort *)(param_1 + 0x1c);
      iVar9 = FUN_0880909c(param_1);
      iVar9 = (uint)bVar5 * iVar9;
      bVar2 = true;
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
      *(short *)(param_1 + 0x18) = (short)iVar8;
      *(short *)(param_1 + 0x1a) = (short)iVar9;
      return;
    }
  } while( true );
}


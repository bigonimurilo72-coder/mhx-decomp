// FUN_08809b40 @ 08809b40 (size 552)

void FUN_08809b40(int param_1)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  undefined1 *local_40;
  byte local_3c;
  undefined4 auStack_38 [4];
  
  local_40 = *(undefined1 **)(param_1 + 0x28);
  iVar8 = (int)*(short *)(param_1 + 0x14);
  local_3c = 0;
  sVar9 = *(short *)(param_1 + 0x16);
  bVar4 = false;
  bVar3 = false;
  *(undefined1 *)(param_1 + 0x49) = 0;
  iVar6 = 0;
  iVar7 = param_1;
  do {
    *(undefined2 *)(iVar7 + 0x6a) = 0xffff;
    iVar6 = iVar6 + 1;
    iVar7 = iVar7 + 2;
  } while (iVar6 < 8);
  do {
    switch(*local_40) {
    case 0:
      if (local_3c == 0) {
        bVar4 = true;
      }
      else {
        local_40 = (undefined1 *)auStack_38[(byte)(local_3c - 1)];
        local_3c = local_3c - 1;
      }
      break;
    case 1:
      iVar8 = (int)*(short *)(param_1 + 0x14);
      sVar5 = FUN_0880909c(param_1);
      sVar9 = sVar9 + sVar5;
      local_40 = local_40 + 1;
      break;
    case 2:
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
    case 0xe:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x15:
    case 0x16:
    default:
      iVar7 = FUN_08808a74(param_1,&local_40);
      if (iVar7 != 0) {
        if (!bVar3) {
          iVar6 = FUN_08808e54(param_1,local_40);
          iVar8 = iVar8 + iVar6;
        }
        local_40 = local_40 + iVar7;
      }
      break;
    case 0xf:
      bVar1 = *(byte *)(param_1 + 0x49);
      iVar7 = param_1 + (uint)bVar1 * 2;
      *(short *)(iVar7 + 0x4a) = (short)iVar8 - *(short *)(param_1 + 0x1c);
      *(short *)(iVar7 + 0x5a) = sVar9;
      *(ushort *)(iVar7 + 0x6a) = CONCAT11(local_40[1],local_40[2]);
      local_40 = local_40 + 3;
      *(byte *)(param_1 + 0x49) = bVar1 + 1;
      break;
    case 0x12:
      uVar2 = *(ushort *)(param_1 + 0x18);
      sVar5 = *(short *)(param_1 + 0x14);
      local_40 = local_40 + 1;
      iVar7 = FUN_08808844(param_1,&local_40);
      iVar8 = ((int)sVar5 + uVar2 / 2) - iVar7 / 2;
      break;
    case 0x14:
      local_40 = local_40 + 1;
      sVar5 = *(short *)(param_1 + 0x14);
      uVar2 = *(ushort *)(param_1 + 0x18);
      iVar8 = FUN_08808844(param_1,&local_40);
      iVar8 = ((int)sVar5 + (uint)uVar2) - iVar8;
      break;
    case 0x17:
      local_40 = local_40 + 1;
      bVar3 = false;
      break;
    case 0x18:
      local_40 = local_40 + 1;
      bVar3 = true;
    }
  } while (!bVar4);
  return;
}


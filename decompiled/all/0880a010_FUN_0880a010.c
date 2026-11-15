// FUN_0880a010 @ 0880a010 (size 832)

void FUN_0880a010(int param_1)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  char *local_50;
  undefined1 local_4c;
  char local_38;
  short local_36;
  
  local_50 = *(char **)(param_1 + 0x28);
  local_36 = 0;
  sVar1 = *(short *)(param_1 + 0x14);
  local_38 = '\0';
  local_4c = 0;
  sVar2 = *(short *)(param_1 + 0x16);
  bVar10 = *(byte *)(param_1 + 0xe);
  iVar12 = 0;
  iVar11 = 0;
  uVar9 = 0;
  FUN_08808f4c(param_1);
  iVar4 = (int)sVar1;
  iVar6 = (int)sVar2;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      iVar7 = iVar4;
      iVar8 = iVar6;
      switch(*local_50) {
      case '\x01':
        local_50 = local_50 + 1;
        if (*local_50 != '\x02') {
          sVar1 = *(short *)(param_1 + 0x14);
          iVar4 = FUN_0880909c(param_1);
          iVar7 = (int)sVar1;
          iVar8 = iVar6 + iVar4;
        }
        break;
      case '\x02':
        local_50 = local_50 + 1;
        break;
      case '\x03':
        bVar10 = *(byte *)(param_1 + 0xf) & 0x80 | local_50[1];
        local_50 = local_50 + 2;
        break;
      case '\x04':
        local_50 = local_50 + 1;
        bVar10 = *(byte *)(param_1 + 0xf) & 0x80;
        break;
      case '\x05':
      case '\x06':
      case '\a':
      case '\b':
      case '\t':
      case '\n':
      case '\v':
      case '\f':
      case '\r':
      case '\x0e':
      case '\x0f':
      case '\x10':
      case '\x11':
      case '\x13':
      case '\x15':
      default:
        iVar5 = FUN_08808a74(param_1,&local_50);
        if (iVar5 != 0) {
          if (local_38 == '\0') {
            iVar7 = FUN_08808ed0(param_1,local_50);
            FUN_0880a580(param_1,iVar4,iVar6 + iVar7,*(undefined2 *)(param_1 + 0x1c),
                         *(undefined2 *)(param_1 + 0x1e),bVar10,local_50);
            iVar6 = FUN_08808e54(param_1,local_50);
          }
          else {
            FUN_0880a580(param_1,iVar4,iVar6,10,10,bVar10,local_50);
            iVar6 = FUN_08808e54(param_1,local_50);
            iVar6 = (int)(iVar6 * 5 + ((uint)(iVar6 * 5 >> 3) >> 0x1d)) >> 3;
          }
          iVar7 = FUN_08808e54(param_1,local_50);
          local_50 = local_50 + iVar5;
          uVar9 = uVar9 + iVar7 & 0xffff;
          iVar7 = iVar4 + iVar6;
        }
        break;
      case '\x12':
        uVar3 = *(ushort *)(param_1 + 0x18);
        sVar1 = *(short *)(param_1 + 0x14);
        local_50 = local_50 + 1;
        iVar4 = FUN_08808844(param_1,&local_50);
        iVar7 = ((int)sVar1 + uVar3 / 2) - iVar4 / 2;
        break;
      case '\x14':
        local_50 = local_50 + 1;
        sVar1 = *(short *)(param_1 + 0x14);
        uVar3 = *(ushort *)(param_1 + 0x18);
        iVar4 = FUN_08808844(param_1,&local_50);
        iVar7 = ((int)sVar1 + (uint)uVar3) - iVar4;
        break;
      case '\x16':
        local_50 = local_50 + 1;
        uVar9 = 0;
        break;
      case '\x17':
        local_50 = local_50 + 1;
        local_38 = '\0';
        iVar7 = iVar11;
        iVar8 = iVar12;
        break;
      case '\x18':
        local_38 = '\x01';
        iVar11 = FUN_08808994(param_1,&local_50);
        local_50 = local_50 + 1;
        iVar7 = (iVar4 - uVar9 / 2) - iVar11 / 2;
        iVar8 = iVar6 + -0xb;
        iVar11 = iVar4;
        iVar12 = iVar6;
      }
      local_36 = local_36 + 1;
      iVar4 = iVar7;
      iVar6 = iVar8;
    } while (*(short *)(param_1 + 0x2c) != local_36);
  }
  if (*(char *)(param_1 + 9) == '\x03') {
    FUN_08808d58(param_1);
  }
  return;
}


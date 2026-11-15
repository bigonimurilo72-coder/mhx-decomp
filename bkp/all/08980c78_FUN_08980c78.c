// FUN_08980c78 @ 08980c78 (size 692)

uint FUN_08980c78(undefined4 param_1,uint param_2,byte param_3,uint param_4,int param_5)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined1 uVar9;
  int iVar10;
  undefined1 uVar11;
  int iVar12;
  byte local_50;
  int *local_48;
  uint *local_44;
  
  local_50 = *(byte *)(param_2 + 0xb);
  uVar2 = *(undefined1 *)(param_2 + 0xd);
  piVar8 = (int *)(param_2 + 0x10);
  piVar6 = piVar8 + (uint)local_50 * 4;
  iVar3 = FUN_089806b0(param_1,param_3);
  iVar12 = 0;
  uVar11 = 0;
  iVar10 = 0;
  uVar9 = 0;
  local_44 = (uint *)FUN_08980ba4(param_1,iVar3,param_4);
  if (local_44 == (uint *)0x0) {
    local_44 = (uint *)FUN_08980be0(param_1,iVar3);
    *(ushort *)((int)local_44 + 6) = (ushort)local_50;
    *local_44 = param_4 & 0xffffff | (uint)param_3 << 0x18;
    piVar4 = (int *)FUN_08980c28(param_1);
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    iVar7 = -1;
    local_44[3] = (uint)piVar4;
    if ((param_5 == 0) &&
       (uVar5 = FUN_08922a44(iVar3 + 0x1c,*(undefined4 *)(param_2 + 4),0x80), uVar5 != 0)) {
      FUN_0898c5f4(uVar5,param_2,*(undefined4 *)(param_2 + 4));
      param_2 = uVar5;
    }
    local_44[2] = param_2;
    local_48 = piVar4;
    if (local_50 != 0) {
      do {
        if ((*(char *)((int)piVar8 + 0xb) != '\0') && ((*(byte *)((int)piVar4 + 0x16) & 4) == 0)) {
          *(byte *)((int)piVar4 + 0x16) = *(byte *)((int)piVar4 + 0x16) | 2;
        }
        *(undefined1 *)((int)local_48 + 0x16) = 1;
        if (*(char *)((int)piVar8 + 0xb) != '\0') {
          *(byte *)((int)local_48 + 0x16) = *(byte *)((int)local_48 + 0x16) | 4;
        }
        *(char *)((int)local_48 + 10) = (char)piVar8[2];
        *(undefined1 *)((int)local_48 + 0xb) = *(undefined1 *)((int)piVar8 + 9);
        *(undefined1 *)(local_48 + 2) = *(undefined1 *)((int)piVar8 + 10);
        iVar3 = piVar8[1];
        *(undefined1 *)((int)local_48 + 9) = uVar2;
        local_48[1] = iVar3;
        *(undefined1 *)((int)local_48 + 0x17) = 0;
        local_48[6] = 0;
        local_48[7] = (int)local_44;
        local_48[3] = iVar12;
        *(undefined1 *)(local_48 + 5) = uVar11;
        local_48[4] = iVar10;
        *(undefined1 *)((int)local_48 + 0x15) = uVar9;
        if (iVar7 < (int)(uint)*(byte *)(piVar8 + 3)) {
          do {
            iVar12 = param_2 + *piVar6;
            local_48[3] = iVar12;
            uVar11 = *(undefined1 *)((int)piVar6 + 10);
            *(undefined1 *)(local_48 + 5) = uVar11;
            iVar10 = FUN_08980330(*(undefined1 *)((int)piVar8 + 10),
                                  *(undefined1 *)((int)piVar6 + 10));
            local_48[4] = iVar10;
            uVar9 = *(undefined1 *)((int)piVar6 + 9);
            iVar7 = iVar7 + 1;
            *(undefined1 *)((int)local_48 + 0x15) = uVar9;
            piVar6 = piVar6 + 4;
          } while (iVar7 < (int)(uint)*(byte *)(piVar8 + 3));
        }
        *local_48 = param_2 + *piVar8;
        piVar8 = piVar8 + 4;
        bVar1 = local_50 != 1;
        piVar4 = local_48;
        local_50 = local_50 - 1;
        local_48 = local_48 + 8;
      } while (bVar1);
    }
  }
  return local_44[3];
}


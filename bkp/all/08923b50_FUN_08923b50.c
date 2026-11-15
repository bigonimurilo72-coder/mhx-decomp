// FUN_08923b50 @ 08923b50 (size 972)

void FUN_08923b50(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_s4;
  uint uVar11;
  int unaff_s7;
  uint uVar12;
  undefined1 auStack_60 [4];
  byte local_5c;
  int local_58;
  int local_54;
  int local_50;
  uint local_4c;
  int *local_48;
  undefined *local_44;
  uint local_40;
  undefined4 local_3c;
  uint local_38;
  int local_34;
  undefined4 *local_30;
  int local_2c;
  
  local_50 = **(int **)(param_1 + 0x500);
  local_48 = *(int **)(param_1 + 0x500) + 2;
  uVar12 = 0;
  local_30 = &DAT_08a2b3d0;
  local_34 = param_1;
  uVar4 = FUN_089259b8(&DAT_08a2b3d0,0x20000,0x40);
  local_44 = &DAT_08a32ed8;
  if (-1 < local_50) {
    uVar12 = *(uint *)(&DAT_08a32f40 + local_50 * 8) >> 0xb;
  }
  local_4c = uVar4;
  local_40 = uVar4;
  FUN_08917ac8(local_50,uVar4,uVar12,0x40,local_48,0xffffffff,local_48,0xfffffff0);
  FUN_0898c5f4(auStack_60,uVar4,8);
  iVar8 = local_4c + 8;
  local_54 = FUN_089259b8(local_30,(uint)local_5c << 4,0x10);
  local_2c = local_54;
  FUN_0898c5f4(local_54,iVar8,(uint)local_5c << 4);
  local_38 = (uint)local_5c;
  uVar10 = local_38 * -0x10 + 0x1fff0;
  uVar4 = iVar8 + local_38 * 0x10 + 0xf & 0xfffffff0;
  if (local_38 != 0) {
    do {
      iVar8 = local_54;
      uVar9 = *(uint *)(local_54 + 8);
      local_58 = FUN_08929fe8(uVar4);
      iVar5 = local_34;
      iVar8 = FUN_08923b14(local_34,iVar8);
      if (iVar8 != 0) {
        local_58 = 1;
      }
      if (local_58 == 0) {
        FUN_0892a0f0(uVar4);
        local_3c = FUN_08929988(uVar4);
        unaff_s7 = 0;
        iVar8 = 0x10;
        uVar11 = uVar4 + 0x10;
      }
      else {
        iVar8 = 0;
        local_3c = *(undefined4 *)(local_54 + 8);
        uVar11 = uVar4;
      }
      iVar5 = FUN_089233fc(iVar5,local_54);
      uVar4 = local_4c;
      if (iVar5 == 0) {
        uVar10 = uVar10 - unaff_s4;
        if (uVar10 == 0) {
          uVar12 = uVar12 + ((int)(uVar9 + ((uint)((int)uVar9 >> 0xb) >> 0x15)) >> 0xb);
          unaff_s4 = 0;
          uVar10 = 0x20000;
          FUN_08917ac8(local_50,local_40,uVar12,0x40,local_48,*(undefined4 *)(local_44 + 4));
        }
        else {
          uVar4 = uVar11 + ((uVar9 - iVar8) + 0xf & 0xfffffff0);
        }
      }
      else {
        do {
          unaff_s4 = uVar10;
          if (uVar9 <= uVar10) {
            unaff_s4 = uVar9;
          }
          if (local_58 == 0) {
            iVar6 = FUN_0892a158(uVar11,iVar5 + unaff_s7,unaff_s4 - iVar8);
            unaff_s7 = unaff_s7 + iVar6;
          }
          else {
            FUN_0898c5f4((iVar5 + *(int *)(local_54 + 8)) - uVar9,uVar11,unaff_s4);
          }
          uVar4 = local_4c;
          uVar10 = uVar10 - unaff_s4;
          uVar9 = uVar9 - unaff_s4;
          if (uVar10 == 0) {
            uVar12 = uVar12 + 0x40;
            unaff_s4 = 0;
            uVar10 = 0x20000;
            FUN_08917ac8(local_50,local_40,uVar12,0x40,local_48,*(undefined4 *)(local_44 + 4));
            iVar8 = 0;
            uVar11 = uVar4;
          }
          iVar6 = local_54;
        } while (0 < (int)uVar9);
        iVar7 = unaff_s4 - iVar8;
        if (local_58 < 1) {
          FUN_08923f20(local_34,local_54,iVar5);
          uVar2 = local_3c;
          iVar7 = unaff_s4 - iVar8;
          if (local_58 == 0) {
            FUN_0892a238();
            *(undefined4 *)(iVar6 + 8) = uVar2;
            iVar7 = unaff_s4 - iVar8;
          }
        }
        uVar4 = uVar11 + (iVar7 + 0xfU & 0xfffffff0);
      }
      local_38 = local_38 - 1;
      local_54 = local_54 + 0x10;
    } while (0 < (int)local_38);
  }
  puVar3 = local_30;
  puVar1 = local_44;
  iVar8 = *(int *)(local_34 + 0x500);
  uVar4 = iVar8 + 0x28;
  *(uint *)(local_34 + 0x500) = uVar4;
  if (local_34 + 0x500U <= uVar4) {
    *(int *)(local_34 + 0x500) = iVar8 + -0x4d8;
  }
  *(short *)(local_34 + 0x508) = *(short *)(local_34 + 0x508) + -1;
  FUN_089259d4(local_30,local_40);
  FUN_089259d4(puVar3,local_2c);
  FUN_08918214(puVar1,*(undefined4 *)(puVar1 + 4),0);
  return;
}


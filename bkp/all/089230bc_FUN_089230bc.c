// FUN_089230bc @ 089230bc (size 500)

void FUN_089230bc(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int unaff_fp;
  undefined1 auStack_40 [4];
  byte local_3c;
  uint local_38;
  undefined4 local_34;
  int local_30;
  undefined4 *local_2c;
  
  local_34 = param_1;
  FUN_0898c5f4(auStack_40,param_2,8);
  local_2c = &DAT_08a2b3d0;
  iVar1 = FUN_089259b8(&DAT_08a2b3d0,(uint)local_3c << 4,0x10);
  local_30 = iVar1;
  FUN_0898c5f4(iVar1,param_2 + 8,(uint)local_3c << 4);
  local_38 = (uint)local_3c;
  uVar6 = param_2 + 8 + local_38 * 0x10 + 0xf & 0xfffffff0;
  if (local_38 != 0) {
    do {
      iVar8 = *(int *)(iVar1 + 8);
      iVar2 = FUN_08929fe8(uVar6);
      iVar3 = FUN_08923b14(local_34,iVar1);
      if (iVar3 != 0) {
        iVar2 = 1;
      }
      if (iVar2 == 0) {
        FUN_0892a0f0(uVar6);
        uVar4 = FUN_08929988(uVar6);
        unaff_fp = 0;
        iVar3 = iVar8 + -0x10;
        uVar7 = uVar6 + 0x10;
        uVar6 = uVar6 + 0x10 + (iVar8 - 1U & 0xfffffff0);
      }
      else {
        uVar4 = *(undefined4 *)(iVar1 + 8);
        iVar3 = iVar8;
        uVar7 = uVar6;
        uVar6 = uVar6 + (iVar8 + 0xfU & 0xfffffff0);
      }
      iVar5 = FUN_089233fc(local_34,iVar1,uVar4);
      if (iVar5 != 0) {
        if (iVar2 == 0) {
          iVar3 = FUN_0892a158(uVar7,iVar5 + unaff_fp,iVar3);
          unaff_fp = unaff_fp + iVar3;
        }
        else {
          FUN_0898c5f4(iVar5,uVar7,iVar8);
        }
        if ((iVar2 < 1) && (FUN_08923f20(local_34,iVar1,iVar5), iVar2 == 0)) {
          FUN_0892a238();
          *(undefined4 *)(iVar1 + 8) = uVar4;
        }
      }
      iVar1 = iVar1 + 0x10;
      local_38 = local_38 - 1;
    } while (0 < (int)local_38);
  }
  FUN_089259d4(local_2c,local_30);
  return;
}


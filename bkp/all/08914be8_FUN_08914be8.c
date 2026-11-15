// FUN_08914be8 @ 08914be8 (size 764)

undefined4 FUN_08914be8(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  param_2[2] = 0;
  param_2[3] = 0;
  uVar6 = 0;
  iVar1 = FUN_089833b0(0,0x800);
  if (iVar1 == 0) {
    uVar2 = FUN_089a51e0("sound_lock_sema",0,1,1,0);
    *param_2 = uVar2;
    uVar2 = FUN_089a5208("sound_status_eventflag",0,0,0);
    iVar1 = param_4 << 2;
    param_2[1] = uVar2;
    uVar2 = FUN_08925a60(&DAT_08a2b3d0,iVar1,0x10);
    param_2[2] = uVar2;
    FUN_0898c634(uVar2,0,iVar1);
    if (param_2[2] == 0) {
      uVar6 = 0xffffffff;
      iVar3 = 0;
    }
    else {
      iVar5 = 0;
      if (0 < param_4) {
        iVar4 = 0;
        do {
          iVar5 = iVar5 + 1;
          *(undefined4 *)(param_2[2] + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while (iVar5 < param_4);
      }
      iVar4 = 0;
      iVar5 = 0;
      if (0 < param_4) {
        do {
          uVar2 = FUN_08925a60(&DAT_08a2b3d0,param_3,0x40);
          *(undefined4 *)(param_2[2] + iVar5) = uVar2;
          FUN_0898c634(*(undefined4 *)(param_2[2] + iVar5),0,param_3);
          iVar3 = param_2[2];
          if (*(int *)(iVar3 + iVar5) == 0) {
            uVar6 = 0xffffffff;
            goto LAB_08914e20;
          }
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 4;
        } while (iVar4 < param_4);
      }
      uVar2 = FUN_08925a60(&DAT_08a2b3d0,iVar1,0x10);
      param_2[3] = uVar2;
      FUN_0898c634(uVar2,0,iVar1);
      iVar5 = 0;
      iVar1 = param_1;
      if (param_2[3] == 0) {
        uVar6 = 0xffffffff;
        iVar3 = param_2[2];
      }
      else {
        while( true ) {
          uVar2 = FUN_08925a60(&DAT_08a2b3d0,param_3,0x10);
          *(undefined4 *)(iVar1 + 0xa0) = uVar2;
          FUN_0898c634(uVar2,0,param_3);
          if (*(int *)(iVar1 + 0xa0) == 0) break;
          iVar5 = iVar5 + 1;
          iVar1 = iVar1 + 4;
          if (1 < iVar5) {
            param_2[8] = param_3;
            param_2[7] = param_4;
            *(undefined4 *)(param_1 + 0x9c) = 0x1053;
            return 0;
          }
        }
        iVar3 = param_2[2];
      }
    }
  }
  else {
    uVar6 = 0xffffffff;
    iVar3 = param_2[2];
  }
LAB_08914e20:
  if (iVar3 == 0) {
    iVar1 = param_2[3];
  }
  else {
    iVar1 = 0;
    if (0 < (int)param_2[7]) {
      iVar5 = 0;
      do {
        if (*(int *)(iVar3 + iVar5) == 0) {
          iVar4 = param_2[7];
        }
        else {
          FUN_08925a7c(&DAT_08a2b3d0);
          iVar3 = param_2[2];
          iVar4 = param_2[7];
        }
        iVar1 = iVar1 + 1;
        iVar5 = iVar5 + 4;
      } while (iVar1 < iVar4);
    }
    FUN_08925a7c(&DAT_08a2b3d0,iVar3);
    iVar1 = param_2[3];
  }
  if (iVar1 != 0) {
    FUN_08925a7c(&DAT_08a2b3d0,iVar1);
  }
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 0xa0) != 0) {
      FUN_08925a7c(&DAT_08a2b3d0,*(int *)(param_1 + 0xa0));
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 4;
  } while (iVar1 < 2);
  return uVar6;
}


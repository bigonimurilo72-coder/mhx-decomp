// FUN_089135fc @ 089135fc (size 588)

undefined4 FUN_089135fc(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  uVar1 = FUN_08925a60(&DAT_08a2b3d0,param_4 << 2,0x10);
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  FUN_0898c634(uVar1,0,param_4 << 2);
  if (*(int *)(param_2 + 0xc) == 0) {
    iVar2 = 0;
  }
  else {
    iVar4 = 0;
    if (0 < param_4) {
      iVar5 = 0;
      do {
        iVar4 = iVar4 + 1;
        *(undefined4 *)(*(int *)(param_2 + 0xc) + iVar5) = 0;
        iVar5 = iVar5 + 4;
      } while (iVar4 < param_4);
    }
    iVar5 = 0;
    iVar4 = 0;
    if (0 < param_4) {
      do {
        uVar1 = FUN_08925a60(&DAT_08a2b3d0,param_3,0x10);
        *(undefined4 *)(*(int *)(param_2 + 0xc) + iVar4) = uVar1;
        FUN_0898c634(*(undefined4 *)(*(int *)(param_2 + 0xc) + iVar4),0,param_3);
        iVar2 = *(int *)(param_2 + 0xc);
        if (*(int *)(iVar2 + iVar4) == 0) goto LAB_089137b4;
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 4;
      } while (iVar5 < param_4);
    }
    uVar1 = FUN_08925a60(&DAT_08a2b3d0,param_4 << 2,0x10);
    *(undefined4 *)(param_2 + 0x10) = uVar1;
    FUN_0898c634(uVar1,0,param_4 << 2);
    iVar4 = DAT_08a2b3d8;
    if (*(int *)(param_2 + 0x10) != 0) {
      *(int *)(param_1 + 0x94) = DAT_08a2b3d8;
      *(int *)(param_1 + 0x98) = iVar4 + 0x88000;
      *(int *)(param_2 + 0x20) = param_4;
      return 0;
    }
    iVar2 = *(int *)(param_2 + 0xc);
  }
LAB_089137b4:
  if (iVar2 == 0) {
    iVar4 = *(int *)(param_2 + 0x10);
  }
  else {
    iVar4 = 0;
    if (0 < *(int *)(param_2 + 0x20)) {
      iVar5 = 0;
      do {
        if (*(int *)(iVar2 + iVar5) == 0) {
          iVar3 = *(int *)(param_2 + 0x20);
        }
        else {
          FUN_08925a7c(&DAT_08a2b3d0);
          iVar2 = *(int *)(param_2 + 0xc);
          iVar3 = *(int *)(param_2 + 0x20);
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 4;
      } while (iVar4 < iVar3);
    }
    FUN_08925a7c(&DAT_08a2b3d0,iVar2);
    iVar4 = *(int *)(param_2 + 0x10);
  }
  if (iVar4 != 0) {
    FUN_08925a7c(&DAT_08a2b3d0,iVar4);
  }
  return 0xffffffff;
}


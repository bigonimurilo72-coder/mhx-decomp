// FUN_0895aca4 @ 0895aca4 (size 368)

int FUN_0895aca4(uint *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((param_1 != (uint *)0x0) && (param_2 < *param_1)) &&
     (iVar3 = *(int *)(param_1[1] + param_2 * 4), iVar3 != 0)) {
    iVar1 = FUN_089259b8(&DAT_08a2b3d0,0x6c,0x10);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_08922e9c(0x6c,iVar1);
      if (iVar1 != 0) {
        FUN_0895afc0(iVar1);
        iVar2 = iVar1;
      }
      iVar1 = FUN_0895b16c(iVar2,*(undefined4 *)(iVar3 + 0xc));
      if (iVar1 != 0) {
        *(uint *)(iVar2 + 0x14) = param_2;
        *(uint **)(iVar2 + 0xc) = param_1;
        FUN_0895b098(iVar2,iVar3,param_3);
        return iVar2;
      }
      FUN_0895b004(iVar2,3);
      FUN_089259d4(&DAT_08a2b3d0,iVar2);
      return 0;
    }
  }
  return 0;
}


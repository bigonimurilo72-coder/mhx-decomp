// FUN_0895ab00 @ 0895ab00 (size 420)

int FUN_0895ab00(uint param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 < 0x124) {
    puVar1 = (uint *)FUN_08924df4(&DAT_08a27820,4,*(undefined4 *)(&DAT_089c8af8 + param_1 * 8));
    if (((puVar1 != (uint *)0x0) &&
        (uVar3 = *(uint *)(&DAT_089c8afc + param_1 * 8), uVar3 < *puVar1)) &&
       (iVar4 = *(int *)(puVar1[1] + uVar3 * 4), iVar4 != 0)) {
      iVar2 = FUN_089259b8(&DAT_08a2b3d0,0x6c,0x10);
      iVar5 = 0;
      if (iVar2 != 0) {
        iVar2 = FUN_08922e9c(0x6c,iVar2);
        if (iVar2 != 0) {
          FUN_0895afc0(iVar2);
          iVar5 = iVar2;
        }
        iVar2 = FUN_0895b16c(iVar5,*(undefined4 *)(iVar4 + 0xc));
        if (iVar2 != 0) {
          *(uint *)(iVar5 + 0x14) = uVar3;
          *(uint **)(iVar5 + 0xc) = puVar1;
          FUN_0895b098(iVar5,iVar4,param_2);
          return iVar5;
        }
        FUN_0895b004(iVar5,3);
        FUN_089259d4(&DAT_08a2b3d0,iVar5);
        return 0;
      }
    }
  }
  return 0;
}


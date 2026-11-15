// FUN_0896b1d0 @ 0896b1d0 (size 536)

int FUN_0896b1d0(uint *param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_60 [64];
  
  piVar5 = &DAT_089c9538;
  iVar3 = 0;
  do {
    if (*piVar5 == param_2) {
      param_3 = (iVar3 + param_3) * 0xc;
      uVar4 = *(uint *)(&DAT_089c9540 + param_3);
      goto LAB_0896b25c;
    }
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 3;
  } while (iVar3 < 0xae);
  param_3 = param_3 * 0xc;
  uVar4 = *(uint *)(&DAT_089c9540 + param_3);
LAB_0896b25c:
  if ((uVar4 < *param_1) && (iVar3 = *(int *)(param_1[1] + uVar4 * 4), iVar3 != 0)) {
    iVar2 = FUN_089259b8(&DAT_08a2b3d0,0x50,0x10);
    iVar6 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_0896ba88(0x50,iVar2);
      if (iVar2 != 0) {
        FUN_0896b608(iVar2);
        iVar6 = iVar2;
      }
      iVar2 = FUN_0896b7b8(iVar6,iVar6 + *(short *)(iVar6 + 0x40) * 4,*(undefined1 *)(iVar3 + 0xcf))
      ;
      if (iVar2 != 0) {
        if (param_4 == 0) {
          FUN_089267d8(auStack_60);
          FUN_0896b96c(iVar6,*(undefined4 *)(iVar6 + *(short *)(iVar6 + 0x40) * 4),iVar3,auStack_60,
                       *(undefined4 *)(&DAT_089c953c + param_3));
          sVar1 = *(short *)(iVar6 + 0x40);
        }
        else {
          FUN_0896b96c(iVar6,*(undefined4 *)(iVar6 + *(short *)(iVar6 + 0x40) * 4),iVar3,param_4,
                       *(undefined4 *)(&DAT_089c953c + param_3));
          sVar1 = *(short *)(iVar6 + 0x40);
        }
        *(short *)(iVar6 + 0x40) = sVar1 + 1;
        return iVar6;
      }
      FUN_0896b668(iVar6,3);
      FUN_089259d4(&DAT_08a2b3d0,iVar6);
      return 0;
    }
  }
  return 0;
}


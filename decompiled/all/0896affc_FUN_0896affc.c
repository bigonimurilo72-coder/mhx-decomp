// FUN_0896affc @ 0896affc (size 468)

int FUN_0896affc(uint *param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_60 [64];
  
  iVar5 = param_2 * 0xc;
  if (((*param_1 <= *(uint *)(&DAT_089c9540 + iVar5)) ||
      (iVar4 = *(int *)(param_1[1] + param_2 * 4), iVar4 == 0)) ||
     (iVar2 = FUN_089259b8(&DAT_08a2b3d0,0x50,0x10), iVar2 == 0)) {
    return 0;
  }
  iVar2 = FUN_0896ba88(0x50,iVar2);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    FUN_0896b608(iVar2);
  }
  iVar3 = FUN_0896b7b8(iVar2,iVar2 + *(short *)(iVar2 + 0x40) * 4,*(undefined1 *)(iVar4 + 0xcf));
  if (iVar3 == 0) {
    FUN_0896b668(iVar2,3);
    FUN_089259d4(&DAT_08a2b3d0,iVar2);
    return 0;
  }
  if (param_3 == 0) {
    FUN_089267d8(auStack_60);
    FUN_0896b96c(iVar2,*(undefined4 *)(iVar2 + *(short *)(iVar2 + 0x40) * 4),iVar4,auStack_60,
                 *(undefined4 *)(&DAT_089c953c + iVar5));
    sVar1 = *(short *)(iVar2 + 0x40);
  }
  else {
    FUN_0896b96c(iVar2,*(undefined4 *)(iVar2 + *(short *)(iVar2 + 0x40) * 4),iVar4,param_3,
                 *(undefined4 *)(&DAT_089c953c + iVar5));
    sVar1 = *(short *)(iVar2 + 0x40);
  }
  *(short *)(iVar2 + 0x40) = sVar1 + 1;
  return iVar2;
}


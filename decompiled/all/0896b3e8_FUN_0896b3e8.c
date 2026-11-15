// FUN_0896b3e8 @ 0896b3e8 (size 440)

int FUN_0896b3e8(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_60 [64];
  
  if ((param_1 == 0) || (iVar2 = FUN_089259b8(&DAT_08a2b3d0,0x50,0x10), iVar2 == 0)) {
    return 0;
  }
  iVar2 = FUN_0896ba88(0x50,iVar2);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    FUN_0896b608(iVar2);
  }
  iVar3 = FUN_0896b7b8(iVar2,iVar2 + *(short *)(iVar2 + 0x40) * 4,*(undefined1 *)(param_1 + 0xcf));
  if (iVar3 != 0) {
    if (param_3 == 0) {
      FUN_089267d8(auStack_60);
      FUN_0896b96c(iVar2,*(undefined4 *)(iVar2 + *(short *)(iVar2 + 0x40) * 4),param_1,auStack_60,
                   *(undefined4 *)(&DAT_089c953c + param_2 * 0xc));
      sVar1 = *(short *)(iVar2 + 0x40);
    }
    else {
      FUN_0896b96c(iVar2,*(undefined4 *)(iVar2 + *(short *)(iVar2 + 0x40) * 4),param_1,param_3,
                   *(undefined4 *)(&DAT_089c953c + param_2 * 0xc));
      sVar1 = *(short *)(iVar2 + 0x40);
    }
    *(short *)(iVar2 + 0x40) = sVar1 + 1;
    return iVar2;
  }
  FUN_0896b668(iVar2,3);
  FUN_089259d4(&DAT_08a2b3d0,iVar2);
  return 0;
}


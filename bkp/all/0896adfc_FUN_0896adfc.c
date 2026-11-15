// FUN_0896adfc @ 0896adfc (size 512)

int FUN_0896adfc(uint param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_60 [64];
  
  if (param_1 < 0xae) {
    iVar2 = param_1 * 0xc;
    puVar3 = (uint *)FUN_08924df4(&DAT_08a27820,5,(&DAT_089c9538)[param_1 * 3]);
    if (((puVar3 != (uint *)0x0) && (*(uint *)(&DAT_089c9540 + iVar2) < *puVar3)) &&
       (iVar5 = *(int *)(puVar3[1] + *(uint *)(&DAT_089c9540 + iVar2) * 4), iVar5 != 0)) {
      iVar4 = FUN_089259b8(&DAT_08a2b3d0,0x50,0x10);
      iVar6 = 0;
      if (iVar4 != 0) {
        iVar4 = FUN_0896ba88(0x50,iVar4);
        if (iVar4 != 0) {
          FUN_0896b608(iVar4);
          iVar6 = iVar4;
        }
        iVar4 = FUN_0896b7b8(iVar6,iVar6 + *(short *)(iVar6 + 0x40) * 4,
                             *(undefined1 *)(iVar5 + 0xcf));
        if (iVar4 != 0) {
          if (param_2 == 0) {
            FUN_089267d8(auStack_60);
            FUN_0896b96c(iVar6,*(undefined4 *)(iVar6 + *(short *)(iVar6 + 0x40) * 4),iVar5,
                         auStack_60,*(undefined4 *)(&DAT_089c953c + iVar2));
            sVar1 = *(short *)(iVar6 + 0x40);
          }
          else {
            FUN_0896b96c(iVar6,*(undefined4 *)(iVar6 + *(short *)(iVar6 + 0x40) * 4),iVar5,param_2,
                         *(undefined4 *)(&DAT_089c953c + iVar2));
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
  }
  return 0;
}


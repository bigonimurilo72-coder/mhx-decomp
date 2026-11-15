// FUN_0896b7b8 @ 0896b7b8 (size 340)

undefined4 FUN_0896b7b8(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (((*(ushort *)(param_1 + 0x40) < 0x10) && (*(ushort *)(param_1 + 0x42) < 0x200)) &&
     (param_3 < 0x200)) {
    iVar1 = FUN_089259b8(&DAT_08a2b3d0,0x180,0x10);
    *param_2 = iVar1;
    if (iVar1 != 0) {
      uVar2 = FUN_089259b8(&DAT_08a2b3d0,param_3 * 0xf0,0x10);
      *(undefined4 *)(*param_2 + 0x15c) = uVar2;
      if (*(int *)(*param_2 + 0x15c) != 0) {
        uVar3 = 0;
        iVar1 = 0;
        if (param_3 != 0) {
          do {
            uVar3 = uVar3 + 1;
            *(undefined1 *)(*(int *)(*param_2 + 0x15c) + iVar1 + 0xea) = 0;
            iVar1 = iVar1 + 0xf0;
          } while (uVar3 < param_3);
        }
        *(short *)(param_1 + 0x42) = *(short *)(param_1 + 0x42) + (short)param_3;
        return 1;
      }
      iVar1 = 0;
      if (*param_2 != 0) {
        FUN_08922ed4();
        iVar1 = *param_2;
      }
      FUN_089259d4(&DAT_08a2b3d0,iVar1);
      *param_2 = 0;
      return 0;
    }
  }
  return 0;
}


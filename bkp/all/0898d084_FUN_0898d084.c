// FUN_0898d084 @ 0898d084 (size 348)

uint FUN_0898d084(undefined4 param_1,undefined1 *param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  if (param_4 == 1) {
    uVar3 = FUN_089816e8(param_1,&DAT_089ef544,DAT_089ca848);
    DAT_089ca848 = 0;
    PTR_DAT_089ca84c = &DAT_089ef544;
    return uVar3;
  }
  uVar3 = 0;
  puVar2 = param_2;
  if (param_3 != 0) {
    do {
      *PTR_DAT_089ca84c = *puVar2;
      PTR_DAT_089ca84c = PTR_DAT_089ca84c + 1;
      DAT_089ca848 = DAT_089ca848 + 1;
      if (0x7f < DAT_089ca848) {
        iVar1 = FUN_089816e8(param_1,&DAT_089ef544,DAT_089ca848);
        PTR_DAT_089ca84c = &DAT_089ef544;
        DAT_089ca848 = 0;
        if (iVar1 == 0) {
          return 0;
        }
      }
      uVar3 = uVar3 + 1;
      puVar2 = param_2 + uVar3;
    } while (uVar3 < param_3);
  }
  return uVar3;
}


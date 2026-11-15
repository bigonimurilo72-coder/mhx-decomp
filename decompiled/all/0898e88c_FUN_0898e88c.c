// FUN_0898e88c @ 0898e88c (size 348)

uint FUN_0898e88c(undefined4 param_1,undefined1 *param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  if (param_4 == 1) {
    uVar3 = FUN_089816e8(param_1,&DAT_089ef5c4,DAT_089ca878);
    DAT_089ca878 = 0;
    PTR_DAT_089ca87c = &DAT_089ef5c4;
    return uVar3;
  }
  uVar3 = 0;
  puVar2 = param_2;
  if (param_3 != 0) {
    do {
      *PTR_DAT_089ca87c = *puVar2;
      PTR_DAT_089ca87c = PTR_DAT_089ca87c + 1;
      DAT_089ca878 = DAT_089ca878 + 1;
      if (0x7f < DAT_089ca878) {
        iVar1 = FUN_089816e8(param_1,&DAT_089ef5c4,DAT_089ca878);
        PTR_DAT_089ca87c = &DAT_089ef5c4;
        DAT_089ca878 = 0;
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


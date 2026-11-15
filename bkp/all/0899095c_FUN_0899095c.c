// FUN_0899095c @ 0899095c (size 584)

undefined * FUN_0899095c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_3 == 0) {
    if (param_2 == 2) {
      return &DAT_089cad1c;
    }
  }
  else {
    if (param_2 == 2) {
      iVar2 = FUN_089924f0(param_3,&DAT_089aa278);
      if (((((iVar2 != 0) && (iVar2 = FUN_089924f0(param_3,&DAT_089aa274), iVar2 != 0)) &&
           (iVar2 = FUN_089924f0(param_3,&DAT_089aa278), iVar2 != 0)) &&
          ((iVar2 = FUN_089924f0(param_3,"C-JIS"), iVar2 != 0 &&
           (iVar2 = FUN_089924f0(param_3,"C-EUCJP"), iVar2 != 0)))) &&
         (iVar2 = FUN_089924f0(param_3,"C-SJIS"), iVar2 != 0)) {
        return (undefined *)0x0;
      }
      FUN_0898c6c4(&DAT_089cad24,&DAT_089cad1c);
      FUN_0898c6c4(&DAT_089cad1c,param_3);
      iVar2 = FUN_089924f0(param_3,"C-JIS");
      uVar1 = 8;
      if (iVar2 != 0) {
        uVar3 = FUN_0898c708(param_3);
        uVar1 = 1;
        if (1 < uVar3) {
          uVar1 = 2;
        }
      }
    }
    else {
      iVar2 = FUN_089924f0(param_3,&DAT_089aa278);
      if ((iVar2 != 0) && (iVar2 = FUN_089924f0(param_3,&DAT_089aa274), iVar2 != 0)) {
        return (undefined *)0x0;
      }
      uVar1 = DAT_089cace8;
      if (param_2 == 0) {
        FUN_0898c6c4(&DAT_089cad24,&DAT_089cad1c);
        FUN_0898c6c4(&DAT_089cad1c,param_3);
        DAT_089cace8 = 1;
        uVar1 = DAT_089cace8;
      }
    }
    DAT_089cace8 = uVar1;
    *(int *)(param_1 + 0x30) = param_2;
    *(int *)(param_1 + 0x34) = param_3;
    if (param_2 == 2) {
      return &DAT_089cad24;
    }
  }
  return &DAT_089aa278;
}


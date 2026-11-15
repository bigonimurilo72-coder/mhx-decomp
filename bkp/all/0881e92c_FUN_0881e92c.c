// FUN_0881e92c @ 0881e92c (size 124)

void FUN_0881e92c(undefined4 param_1,uint param_2,short param_3,short param_4,char param_5)

{
  int iVar1;
  
  iVar1 = (param_2 & 0xffff) * 10;
  FUN_0881faac(param_1,(int)param_3,(int)param_4,*(undefined2 *)(&DAT_089ab2a8 + iVar1),
               *(undefined2 *)(&DAT_089ab2aa + iVar1),(int)*(short *)(&DAT_089ab2ac + iVar1),
               (int)*(short *)(&DAT_089ab2ae + iVar1),(&DAT_089ab2b0)[iVar1] + param_5);
  return;
}


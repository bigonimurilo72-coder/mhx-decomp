// FUN_08910148 @ 08910148 (size 244)

undefined4 FUN_08910148(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined1 auStack_110 [256];
  
  FUN_0898c5f4(auStack_110,&DAT_089a8470,2);
  if (param_2[1] == ':') {
    FUN_0898c668(auStack_110,param_2);
  }
  else if ((*param_2 == '\\') && (param_2[1] == '\\')) {
    FUN_0898c668(auStack_110,param_2);
  }
  else {
    FUN_0898c668(auStack_110,"host0:./");
    FUN_0898c668(auStack_110,param_2);
  }
  iVar1 = FUN_089a5358(auStack_110,1,0);
  if (iVar1 < 0) {
    return 0;
  }
  FUN_089a5348(iVar1);
  return 1;
}


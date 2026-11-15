// FUN_0890fe0c @ 0890fe0c (size 444)

int FUN_0890fe0c(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_120 [256];
  
  FUN_0898c5f4(auStack_120,&DAT_089a8470,2);
  iVar3 = 10;
  if (param_2[1] == ':') {
    FUN_0898c668(auStack_120,param_2);
  }
  else if ((*param_2 == '\\') && (param_2[1] == '\\')) {
    FUN_0898c668(auStack_120,param_2);
  }
  else {
    FUN_0898c668(auStack_120,"host0:./");
    FUN_0898c668(auStack_120,param_2);
  }
  iVar1 = FUN_089a5358(auStack_120,1,0);
  if (-1 < iVar1) {
    if (param_5 == 0) {
      param_5 = FUN_089a5328(iVar1);
    }
    else {
      param_5 = param_5 << 0xb;
    }
    FUN_089a5328(iVar1);
    do {
      iVar2 = FUN_089a5310(iVar1,param_3,param_5);
      iVar3 = iVar3 + -1;
      if (iVar2 == param_5) {
        FUN_089a5348(iVar1);
        return param_5;
      }
    } while (iVar3 < 0);
    FUN_089a5348(iVar1);
    return -1;
  }
  return -1;
}


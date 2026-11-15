// FUN_0890ffcc @ 0890ffcc (size 376)

int FUN_0890ffcc(undefined4 param_1,char *param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_120 [256];
  
  FUN_0898c5f4(auStack_120,&DAT_089a8470,2);
  if (param_2[1] == ':') {
    FUN_0898c668(auStack_120,param_2);
  }
  else if ((*param_2 == '\\') && (param_2[1] == '\\')) {
    FUN_0898c668(auStack_120,param_2);
  }
  else {
    if (param_5 == 0) {
      FUN_0898c668(auStack_120,"host0:./");
    }
    else {
      FUN_0898c668(auStack_120,param_5);
    }
    FUN_0898c668(auStack_120,param_2);
  }
  iVar1 = FUN_089a5358(auStack_120,0x602,0);
  if (iVar1 != -1) {
    iVar2 = FUN_089a5320(iVar1,param_3,param_4);
    if (iVar2 != param_4) {
      return -2;
    }
    FUN_089a5348(iVar1);
    return param_4;
  }
  return -1;
}


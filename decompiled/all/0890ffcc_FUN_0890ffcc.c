// FUN_0890ffcc @ 0890ffcc (size 376)

int FUN_0890ffcc(undefined4 param_1,char *param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_120 [256];
  
  memcpy(auStack_120,&DAT_089a8470,2);
  if (param_2[1] == ':') {
    strcat(auStack_120,param_2);
  }
  else if ((*param_2 == '\\') && (param_2[1] == '\\')) {
    strcat(auStack_120,param_2);
  }
  else {
    if (param_5 == 0) {
      strcat(auStack_120,"host0:./");
    }
    else {
      strcat(auStack_120,param_5);
    }
    strcat(auStack_120,param_2);
  }
  iVar1 = sceIoOpen(auStack_120,0x602,0);
  if (iVar1 != -1) {
    iVar2 = sceIoWrite(iVar1,param_3,param_4);
    if (iVar2 != param_4) {
      return -2;
    }
    sceIoClose(iVar1);
    return param_4;
  }
  return -1;
}


// FUN_08910148 @ 08910148 (size 244)

undefined4 FUN_08910148(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined1 auStack_110 [256];
  
  memcpy(auStack_110,&DAT_089a8470,2);
  if (param_2[1] == ':') {
    strcat(auStack_110,param_2);
  }
  else if ((*param_2 == '\\') && (param_2[1] == '\\')) {
    strcat(auStack_110,param_2);
  }
  else {
    strcat(auStack_110,"host0:./");
    strcat(auStack_110,param_2);
  }
  iVar1 = sceIoOpen(auStack_110,1,0);
  if (iVar1 < 0) {
    return 0;
  }
  sceIoClose(iVar1);
  return 1;
}


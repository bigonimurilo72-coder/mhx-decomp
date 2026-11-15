// FUN_08917ce4 @ 08917ce4 (size 348)

int FUN_08917ce4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_130 [256];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_1c [4];
  
  memcpy(auStack_130,&DAT_089a88f0,2);
  iVar3 = 0;
  strcat(auStack_130,"disc0:/PSP_GAME/USRDIR/");
  strcat(auStack_130,"module/");
  strcat(auStack_130,param_1);
  memset(&local_30,0,0x14);
  local_30 = 0x14;
  local_20 = 0;
  local_1f = 1;
  local_2c = param_2;
  local_28 = param_2;
  iVar1 = sceIoOpen(auStack_130,1,0);
  if (-1 < iVar1) {
    iVar3 = sceKernelLoadModuleByID(iVar1,0,&local_30);
    if ((-1 < iVar3) && (iVar2 = sceKernelStartModule(iVar3,0,0,auStack_1c,0), -1 < iVar2)) {
      sceIoClose(iVar1);
      return iVar3;
    }
  }
  if (0 < iVar3) {
    sceKernelUnloadModule(iVar3);
  }
  if (-1 < iVar1) {
    sceIoClose(iVar1);
  }
  return -1;
}


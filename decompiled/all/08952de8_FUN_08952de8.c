// FUN_08952de8 @ 08952de8 (size 256)

int FUN_08952de8(byte param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_14 = *param_2;
  local_10 = param_2[1];
  local_c = param_2[2];
  if (param_1 == 0) {
    iVar1 = FUN_0894d068(0,&local_14,param_3);
  }
  else if (param_1 < 2) {
    iVar1 = FUN_0894d068(1,&local_14,param_3);
  }
  else if (param_1 < 3) {
    iVar1 = FUN_0894d068(0x19,&local_14,param_3);
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 != 0) {
    uVar2 = FUN_08922efc(&DAT_08a27878);
    if ((uVar2 & 1) == 0) {
      FUN_0880462c(iVar1,0x1001f,&local_14);
    }
    else {
      FUN_0880462c(iVar1,0x1001e,&local_14);
    }
  }
  return iVar1;
}


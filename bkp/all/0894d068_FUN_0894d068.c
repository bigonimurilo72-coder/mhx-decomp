// FUN_0894d068 @ 0894d068 (size 124)

int FUN_0894d068(undefined4 param_1,undefined4 *param_2,short param_3)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_24 = *param_2;
  local_20 = param_2[1];
  local_1c = param_2[2];
  iVar1 = FUN_0894cf58(param_1,&local_24);
  if ((param_3 == -0x4000) && (iVar1 != 0)) {
    FUN_0895b234(*(undefined4 *)(iVar1 + 0xcc),1,0);
  }
  return iVar1;
}


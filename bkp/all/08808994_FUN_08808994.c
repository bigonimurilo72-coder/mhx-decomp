// FUN_08808994 @ 08808994 (size 224)

uint FUN_08808994(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_30 = (char *)*param_2;
  local_2c = param_2[1];
  local_28 = param_2[2];
  local_24 = param_2[3];
  local_20 = param_2[4];
  local_1c = param_2[5];
  uVar4 = 0;
  cVar1 = *local_30;
  while (cVar1 != '\x17') {
    iVar2 = FUN_08808a74(param_1,&local_30);
    if (iVar2 != 0) {
      iVar3 = FUN_08808e54(param_1,local_30);
      uVar4 = uVar4 + ((int)(iVar3 * 5 + ((uint)(iVar3 * 5 >> 3) >> 0x1d)) >> 3);
      local_30 = local_30 + iVar2;
    }
    cVar1 = *local_30;
  }
  return uVar4 & 0xffff;
}


// FUN_08952fdc @ 08952fdc (size 100)

undefined4 FUN_08952fdc(char param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_14 = *param_2;
  local_10 = param_2[1];
  local_c = param_2[2];
  if (param_1 == '\0') {
    uVar1 = FUN_0894dd34(0,&local_14,param_3);
    return uVar1;
  }
  return 0;
}


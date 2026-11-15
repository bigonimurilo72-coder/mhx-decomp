// FUN_0891977c @ 0891977c (size 104)

undefined4 FUN_0891977c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_10 [2];
  
  local_10[0] = 0x20000001;
  puVar1 = (undefined4 *)FUN_0891a43c(100,local_10,8);
  uVar3 = puVar1[1];
  *param_1 = *puVar1;
  uVar2 = puVar1[2];
  uVar4 = puVar1[3];
  param_1[1] = uVar3;
  uVar3 = puVar1[4];
  param_1[2] = uVar2;
  param_1[3] = uVar4;
  param_1[4] = uVar3;
  return *param_1;
}


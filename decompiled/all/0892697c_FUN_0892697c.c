// FUN_0892697c @ 0892697c (size 268)

void FUN_0892697c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_40[3] = param_2[3];
  local_40[0] = *param_2;
  local_40[1] = param_2[1];
  local_40[2] = param_2[2];
  local_24 = param_2[7];
  local_30 = param_2[4];
  local_2c = param_2[5];
  local_28 = param_2[6];
  local_14 = param_2[0xb];
  local_20 = param_2[8];
  local_10 = param_2[0xc];
  local_c = param_2[0xd];
  local_1c = param_2[9];
  local_8 = param_2[0xe];
  local_18 = param_2[10];
  local_4 = param_2[0xf];
  iVar3 = 0;
  iVar2 = 0;
  puVar1 = param_1;
  do {
    iVar6 = 0;
    puVar5 = (undefined4 *)((int)local_40 + iVar2);
    puVar4 = puVar1;
    do {
      iVar6 = iVar6 + 1;
      *puVar4 = *puVar5;
      puVar5 = puVar5 + 4;
      puVar4 = puVar4 + 1;
    } while (iVar6 < 3);
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 4;
    puVar1 = puVar1 + 4;
  } while (iVar3 < 3);
  param_1[0xc] = local_10;
  param_1[0xd] = local_c;
  param_1[0xe] = local_8;
  param_1[0xf] = local_4;
  param_1[3] = local_40[3];
  param_1[7] = local_24;
  param_1[0xb] = local_14;
  return;
}


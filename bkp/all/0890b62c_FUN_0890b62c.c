// FUN_0890b62c @ 0890b62c (size 512)

undefined4
FUN_0890b62c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  local_80 = *param_2;
  local_7c = param_2[1];
  local_78 = param_2[2];
  local_74 = param_2[3];
  local_70 = *param_3;
  local_6c = param_3[1];
  local_68 = param_3[2];
  local_64 = param_3[3];
  local_60 = *param_4;
  local_5c = param_4[1];
  local_58 = param_4[2];
  local_54 = param_4[3];
  local_50 = *param_2;
  local_4c = param_2[1];
  local_48 = param_2[2];
  local_44 = param_2[3];
  iVar4 = 0;
  fVar6 = -1.0;
  puVar3 = &local_80;
  puVar2 = &local_70;
  do {
    iVar1 = FUN_0890b414(param_1,puVar3,puVar2,param_5,param_6,&local_40);
    if ((iVar1 != 0) &&
       ((fVar5 = (float)FUN_0892630c(&local_40,param_5), fVar6 == -1.0 || (fVar5 < fVar6)))) {
      *param_7 = local_40;
      param_7[1] = local_3c;
      param_7[2] = local_38;
      param_7[3] = 0x3f800000;
      fVar6 = fVar5;
    }
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 4;
    puVar2 = puVar2 + 4;
  } while (iVar4 < 3);
  if (fVar6 != -1.0) {
    return 1;
  }
  return 0;
}


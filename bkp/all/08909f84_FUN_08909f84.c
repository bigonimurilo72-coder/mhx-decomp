// FUN_08909f84 @ 08909f84 (size 504)

undefined4
FUN_08909f84(float param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  float fVar4;
  float fVar5;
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
  iVar3 = 0;
  fVar5 = -1.0;
  puVar2 = &local_80;
  puVar1 = &local_70;
  do {
    FUN_08908dbc(param_5,puVar2,puVar1,&local_40);
    fVar4 = (float)FUN_0892630c(&local_40,param_5);
    if ((fVar4 <= param_1 * param_1) && ((fVar5 == -1.0 || (fVar4 < fVar5)))) {
      *param_6 = local_40;
      param_6[1] = local_3c;
      param_6[2] = local_38;
      param_6[3] = 0x3f800000;
      fVar5 = fVar4;
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 4;
    puVar1 = puVar1 + 4;
  } while (iVar3 < 3);
  if (fVar5 != -1.0) {
    return 1;
  }
  return 0;
}


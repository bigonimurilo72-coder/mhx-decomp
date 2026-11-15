// FUN_0891a188 @ 0891a188 (size 280)

void FUN_0891a188(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  
  local_60 = 0;
  FUN_0898c634(&local_5c,0,0x38);
  if (param_4 != (uint *)0x0) {
    local_60 = *param_4;
    local_5c = param_4[1];
    local_58 = param_4[2];
    local_54 = param_4[3];
    local_50 = param_4[4];
    local_4c = param_4[5];
    local_48 = param_4[6];
    local_44 = param_4[7];
    local_40 = param_4[8];
    local_3c = param_4[9];
    local_38 = param_4[10];
    local_34 = param_4[0xb];
    local_30 = param_4[0xc];
    local_2c = param_4[0xd];
    local_28 = param_4[0xe];
  }
  local_60 = local_60 | 0x1100;
  local_2c = FUN_0891a080(param_1);
  local_3c = FUN_0891a10c(param_1);
  FUN_089195a8(param_2,param_3,&local_60);
  return;
}


// FUN_08985990 @ 08985990 (size 364)

void FUN_08985990(int param_1,uint param_2,uint param_3,code *param_4,int param_5,undefined4 param_6
                 ,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_c0 [112];
  int local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  int local_3c;
  code *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar3 = 0;
  if (param_1 != 0) {
    local_2c = param_6;
    FUN_089854b0(auStack_c0,&local_50,0);
    local_34 = local_2c;
    local_50 = param_1;
    local_48 = param_3;
    local_3c = param_5;
    local_38 = param_4;
    local_30 = param_7;
    if (param_2 == 0xffffffff) {
      uVar3 = *(uint *)(param_1 - DAT_089c9d98);
      if (uVar3 != param_3 * ~((uint *)(param_1 - DAT_089c9d98))[1]) {
        local_4c = param_2;
        FUN_08985b40();
      }
      param_2 = uVar3 / param_3;
    }
    local_4c = param_2;
    if (param_4 != (code *)0x0) {
      iVar1 = 0;
      iVar2 = param_1 + (param_2 - 1) * param_3;
      if (0 < (int)param_2) {
        do {
          local_44 = local_44 + 1;
          (*param_4)(iVar2,2);
          iVar1 = iVar1 + 1;
          iVar2 = iVar2 - param_3;
        } while (iVar1 < (int)param_2);
      }
    }
    DAT_089c9eac = (undefined4 *)*DAT_089c9eac;
    if (param_5 != 0) {
      FUN_089854f4(param_1,uVar3,local_2c,param_7);
    }
  }
  return;
}


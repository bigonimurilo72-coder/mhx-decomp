// FUN_088573bc @ 088573bc (size 524)

void FUN_088573bc(int param_1)

{
  int iVar1;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (*(char *)(param_1 + 0x6b) == '\0') {
    local_40 = *(undefined4 *)(param_1 + 0x2c);
    local_3c = *(float *)(param_1 + 0x30);
    local_38 = *(undefined4 *)(param_1 + 0x34);
  }
  else {
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      local_28 = 0x41400000;
    }
    else {
      local_28 = 0xc1400000;
    }
    local_20 = 0;
    local_24 = 0;
    iVar1 = FUN_0880d45c(param_1,(undefined4 *)(param_1 + 0x2c),&local_28,0xfffffffd,0x20000001,
                         &local_40,0,0,0);
    if (iVar1 != 0) {
      return;
    }
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      local_34 = *(float *)(param_1 + 0x2c) + 12.0;
    }
    else {
      local_34 = *(float *)(param_1 + 0x2c) - 12.0;
    }
    local_2c = 0;
    local_30 = *(float *)(param_1 + 0x30) - 4.0;
    local_28 = 0;
    local_20 = 0;
    local_24 = 0x41800000;
    iVar1 = FUN_0880d45c(param_1,&local_34,&local_28,0xfffffffe,0x20010000,&local_40,0,0,0);
    if (iVar1 == 0) {
      return;
    }
    local_3c = local_3c - 4.0;
  }
  iVar1 = FUN_0880689c(6,0x46);
  iVar1 = (**(code **)(*(int *)(iVar1 + 0xc) + 0xc))(iVar1 + *(short *)(*(int *)(iVar1 + 0xc) + 8));
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x68) = 6;
    *(undefined1 *)(iVar1 + 0x69) = 0x46;
    *(undefined1 *)(iVar1 + 0x6a) = 0;
    *(undefined1 *)(iVar1 + 0x6b) = 1;
    *(undefined2 *)(iVar1 + 0x66) = *(undefined2 *)(param_1 + 0x66);
    *(undefined4 *)(iVar1 + 0x2c) = local_40;
    *(float *)(iVar1 + 0x30) = local_3c;
    *(undefined4 *)(iVar1 + 0x34) = local_38;
    FUN_08804544(param_1,0x1006c);
  }
  return;
}


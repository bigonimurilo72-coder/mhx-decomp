// FUN_08814c40 @ 08814c40 (size 500)

void FUN_08814c40(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float *pfVar4;
  undefined1 auStack_40 [8];
  undefined *local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if ((*(char *)(param_1 + 0xd0) != '\0') && (DAT_08a27898 == '\0')) {
    FUN_08818844(&DAT_089f2a00);
    FUN_088187fc(&DAT_089f2a00);
    *(undefined1 *)(param_1 + 0xd0) = 0;
  }
  if (*(char *)(param_1 + 0xd1) != '\0') {
    iVar1 = FUN_08840798(DAT_08a27a00);
    if (iVar1 == 0) {
      pfVar4 = *(float **)(param_1 + 0x120);
      goto LAB_08814cc0;
    }
    if (*(char *)(param_1 + 0xd0) != '\0') {
      pfVar4 = *(float **)(param_1 + 0x120);
      goto LAB_08814cc0;
    }
    FUN_0883fe98(DAT_08a27a00);
    *(undefined1 *)(param_1 + 0xd1) = 0;
  }
  pfVar4 = *(float **)(param_1 + 0x120);
LAB_08814cc0:
  if (pfVar4 == (float *)0x0) {
    local_38 = &DAT_089cb2f8;
    param_1 = param_1 + (uint)DAT_08a2784c * 4;
    iVar1 = *(int *)(param_1 + 0xe4);
    uVar2 = (**(code **)(iVar1 + 0x34))(param_1 + 0xe4 + (int)*(short *)(iVar1 + 0x30));
    FUN_08816290(auStack_40,uVar2);
  }
  else {
    fVar3 = pfVar4[4];
    while (fVar3 != -NAN) {
      local_30 = *pfVar4;
      if ((local_30 <= *(float *)(DAT_08a27a00 + 0x2c)) &&
         (local_28 = pfVar4[2], *(float *)(DAT_08a27a00 + 0x2c) <= local_28)) {
        local_2c = pfVar4[1];
        if ((local_2c <= *(float *)(DAT_08a27a00 + 0x30)) &&
           (local_24 = pfVar4[3], *(float *)(DAT_08a27a00 + 0x30) < local_24)) {
          DAT_08a278e0 = 0x40100000;
          DAT_08a278e4 = 0x3fc00000;
          DAT_08a278d0 = local_30;
          DAT_08a278d4 = local_2c;
          DAT_08a278d8 = local_28;
          DAT_08a278dc = local_24;
          local_20 = local_30;
          local_1c = local_2c;
          local_18 = local_28;
          local_14 = local_24;
          FUN_08814f40(param_1,(uint)pfVar4[4] & 0xffff);
          return;
        }
      }
      fVar3 = pfVar4[9];
      pfVar4 = pfVar4 + 5;
    }
  }
  return;
}


// FUN_088da7e4 @ 088da7e4 (size 600)

void FUN_088da7e4(int param_1)

{
  int iVar1;
  int *piVar2;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  piVar2 = *(int **)(param_1 + 0x9c);
  iVar1 = *piVar2;
  if (iVar1 < 1) {
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0x48) = 0x3faccccd;
      FUN_08804020(param_1);
    }
  }
  else if (iVar1 < 2) {
    *(undefined4 *)(param_1 + 0x48) = 0xbfaccccd;
    FUN_08804020(param_1);
  }
  else if (iVar1 < 3) {
    *(undefined4 *)(param_1 + 0x44) = 0xbfaccccd;
    FUN_08804000(param_1);
  }
  FUN_08807100(param_1);
  if (*(char *)(param_1 + 0xdb) != '\0') {
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  iVar1 = *piVar2;
  if (iVar1 < 1) {
    if (-1 < iVar1) {
      local_1c = *(float *)(param_1 + 0x74) - DAT_089ef680 * 0.7;
      *(float *)(param_1 + 0x74) = local_1c;
      if (local_1c < -16.0) {
        *(undefined4 *)(param_1 + 0x74) = 0xc1800000;
        local_1c = -16.0;
      }
      local_20 = 0.0;
      local_18 = 0;
      FUN_0880dc3c(0x40400000,0,0,0,param_1,param_1 + 0x2c4,&local_20);
    }
  }
  else if (iVar1 < 2) {
    local_1c = *(float *)(param_1 + 0x74) + DAT_089ef680 * 0.7;
    *(float *)(param_1 + 0x74) = local_1c;
    if (16.0 < local_1c) {
      *(undefined4 *)(param_1 + 0x74) = 0x41800000;
      local_1c = 16.0;
    }
    local_20 = 0.0;
    local_18 = 0;
    FUN_0880dc3c(0x40400000,0,0,0,param_1,param_1 + 0x2c4,&local_20);
  }
  else if (iVar1 < 3) {
    local_20 = *(float *)(param_1 + 0x74) + DAT_089ef680 * 0.7;
    *(float *)(param_1 + 0x74) = local_20;
    if (16.0 < local_20) {
      *(undefined4 *)(param_1 + 0x74) = 0x41800000;
      local_20 = 16.0;
    }
    local_1c = 0.0;
    local_18 = 0;
    FUN_0880dc3c(0x40400000,0,0,0,param_1,param_1 + 0x2c4,&local_20);
  }
  return;
}


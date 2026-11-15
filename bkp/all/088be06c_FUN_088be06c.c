// FUN_088be06c @ 088be06c (size 244)

void FUN_088be06c(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  
  if ((*(int *)(param_1 + 0x70) == 0) ||
     (*(int *)(param_1 + 0x74) != *(int *)(*(int *)(param_1 + 0x70) + 8))) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_089267d8(param_1 + 0xf0);
    uVar1 = 0xb;
    if (*(char *)(param_1 + 0x6b) == '\0') {
      uVar1 = 0xfe;
    }
    FUN_08807928(param_1,uVar1,param_1 + 0xf0);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x2c);
    fVar2 = *(float *)(*(int *)(param_1 + 0x70) + 0x30) + 20.0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x128) = 0;
    *(float *)(param_1 + 0x30) = fVar2;
    *(float *)(param_1 + 0x124) = fVar2;
    if (*(char *)(param_1 + 0x6b) == '\0') {
      FUN_08804544(param_1,0x20014);
    }
  }
  return;
}


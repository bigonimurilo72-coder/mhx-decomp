// FUN_088c0e74 @ 088c0e74 (size 196)

void FUN_088c0e74(int param_1)

{
  int iVar1;
  float fVar2;
  
  if ((*(int *)(param_1 + 0x70) == 0) ||
     (*(int *)(param_1 + 0x74) != *(int *)(*(int *)(param_1 + 0x70) + 8))) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    FUN_088073cc(param_1);
    fVar2 = *(float *)(param_1 + 0x30) - 8.0;
    iVar1 = *(int *)(param_1 + 0x70);
    *(float *)(param_1 + 0x30) = fVar2;
    *(float *)(param_1 + 0x124) = fVar2;
    if (fVar2 <= *(float *)(iVar1 + 0x30)) {
      *(float *)(param_1 + 0x30) = *(float *)(iVar1 + 0x30);
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(char *)(iVar1 + 0x26) = *(char *)(iVar1 + 0x26) + '\x01';
      FUN_0894d068(0xff,param_1 + 0x2c,0x4000);
    }
  }
  return;
}


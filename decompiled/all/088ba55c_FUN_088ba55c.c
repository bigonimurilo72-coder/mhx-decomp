// FUN_088ba55c @ 088ba55c (size 248)

void FUN_088ba55c(int param_1)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = *(int *)(param_1 + 0x70);
  if ((iVar2 == 0) || (*(int *)(param_1 + 0x74) != *(int *)(iVar2 + 8))) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    fVar3 = *(float *)(iVar2 + 0x2c) - *(float *)(param_1 + 0x78);
    *(float *)(param_1 + 0x120) = *(float *)(param_1 + 0x120) + fVar3;
    *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + fVar3;
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar2 + 0x2c);
    FUN_088073cc(param_1);
    fVar3 = *(float *)(*(int *)(param_1 + 0xcc) + 0x18);
    if (fVar3 < 2.1474836e+09) {
      bVar1 = (int)fVar3 == 0;
    }
    else {
      bVar1 = (int)(fVar3 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
  }
  return;
}


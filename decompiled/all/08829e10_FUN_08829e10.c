// FUN_08829e10 @ 08829e10 (size 272)

void FUN_08829e10(undefined1 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  
  if (param_1[1] == 0) {
    iVar1 = *(int *)(param_1 + 0x124);
    if (iVar1 == 0) {
      FUN_089165dc(&DAT_089f22e0,4);
      iVar1 = *(int *)(param_1 + 0x124);
      iVar3 = *(int *)(param_1 + 0x3c);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x3c);
    }
    *(uint *)(param_1 + 0x124) = iVar1 + 1U;
    *(int *)(param_1 + 0x3c) = iVar3 + 0x2a000000;
    if (5 < iVar1 + 1U) {
      *(undefined4 *)(param_1 + 0x124) = 0;
      param_1[1] = param_1[1] + '\x01';
    }
  }
  else if ((byte)param_1[1] < 2) {
    uVar2 = *(int *)(param_1 + 0x124) + 1;
    *(uint *)(param_1 + 0x124) = uVar2;
    fVar4 = (float)(int)(uVar2 * 0x32);
    if ((int)(uVar2 * 0x32) < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    *(float *)(param_1 + 8) = fVar4;
    *(float *)(param_1 + 0x20) = fVar4 - 300.0;
    if (param_1[4] == '\0') {
      *(float *)(param_1 + 0x10) = 300.0 - fVar4;
    }
    else {
      *(float *)(param_1 + 0x18) = 300.0 - fVar4;
    }
    if (5 < uVar2) {
      *param_1 = 2;
      param_1[1] = 0;
      *(undefined4 *)(param_1 + 0x124) = 0;
    }
  }
  return;
}


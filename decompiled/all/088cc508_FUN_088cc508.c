// FUN_088cc508 @ 088cc508 (size 500)

void FUN_088cc508(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  
  iVar2 = *(int *)(param_1 + 0x70);
  if ((iVar2 == 0) || (*(int *)(param_1 + 0x74) != *(int *)(iVar2 + 8))) {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else if (*(char *)(iVar2 + 0x24) == '\x02') {
    if (param_1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
    }
  }
  else {
    if (*(char *)(iVar2 + 0x7b) == '\0') {
      *(undefined1 *)(param_1 + 0x31d) = 0;
      *(undefined1 *)(param_1 + 0x24) = 3;
      return;
    }
    fVar4 = *(float *)(param_1 + 0x18) - DAT_089ef680;
    *(float *)(param_1 + 0x18) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      bVar1 = (int)fVar4 == 0;
    }
    else {
      bVar1 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      FUN_08804544(iVar2,0x3009f);
      iVar2 = *(int *)(param_1 + 0x70);
      *(undefined4 *)(param_1 + 0x18) = 0x41c00000;
    }
    if (*(char *)(param_1 + 0x25) == '\0') {
      fVar4 = *(float *)(param_1 + 0x10) - DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar4;
      if (fVar4 < 2.1474836e+09) {
        bVar1 = (int)fVar4 == 0;
      }
      else {
        bVar1 = (int)(fVar4 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar1) {
        *(undefined1 *)(param_1 + 0x25) = 1;
      }
      *(undefined2 *)(param_1 + 0x314) = 4;
      uVar3 = *(undefined4 *)(iVar2 + 0xc4);
    }
    else {
      *(undefined2 *)(param_1 + 0x314) = 1;
      uVar3 = *(undefined4 *)(iVar2 + 0xc4);
    }
    iVar2 = FUN_08963d88(uVar3,5);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 0x38);
    FUN_088073cc(param_1);
  }
  return;
}


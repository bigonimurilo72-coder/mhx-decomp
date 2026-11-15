// FUN_08942a38 @ 08942a38 (size 332)

void FUN_08942a38(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  
  fVar4 = *(float *)(param_1 + 0x10);
  if (fVar4 < 2.1474836e+09) {
    uVar3 = (uint)fVar4;
  }
  else {
    uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
  }
  if (uVar3 % 0x14 == 0) {
    if ((*(int *)(param_1 + 0x94) == 0) ||
       (*(int *)(param_1 + 0x90) != *(int *)(*(int *)(param_1 + 0x94) + 8))) {
      FUN_08804544(param_1,0x10079);
      uVar3 = FUN_08922efc(&DAT_08a27878);
      uVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),(&DAT_089bbbc8)[uVar3 % 0xe]);
      iVar2 = FUN_08951e9c(param_1,0x11e,uVar1,0);
      *(int *)(param_1 + 0x94) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(iVar2 + 8);
      }
    }
  }
  else if (((uVar3 % 0x14 == 2) && (iVar2 = *(int *)(param_1 + 0x94), iVar2 != 0)) &&
          (*(int *)(param_1 + 0x90) == *(int *)(iVar2 + 8))) {
    (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  return;
}


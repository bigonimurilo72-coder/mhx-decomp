// FUN_0883cbb0 @ 0883cbb0 (size 360)

void FUN_0883cbb0(int param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  
  iVar3 = FUN_0880689c(6,*(undefined1 *)(param_1 + 0x3d2));
  iVar3 = (**(code **)(*(int *)(iVar3 + 0xc) + 0xc))(iVar3 + *(short *)(*(int *)(iVar3 + 0xc) + 8));
  if (iVar3 == 0) {
    return;
  }
  *(undefined1 *)(iVar3 + 0x68) = 6;
  uVar1 = *(undefined1 *)(param_1 + 0x3d2);
  *(undefined1 *)(iVar3 + 0x6a) = 0;
  *(undefined1 *)(iVar3 + 0x69) = uVar1;
  *(undefined1 *)(iVar3 + 0x6b) = 0;
  *(undefined2 *)(iVar3 + 0x66) = param_4;
  *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_3 + 0x30);
  uVar4 = *(undefined4 *)(param_3 + 0x34);
  *(undefined4 *)(iVar3 + 0x34) = 0;
  *(undefined4 *)(iVar3 + 0x30) = uVar4;
  bVar2 = *(byte *)(param_1 + 0x3d3);
  fVar5 = *(float *)(param_1 + 0x32c);
  if (bVar2 < 2) {
    if (bVar2 != 0) {
      fVar5 = fVar5 - *(float *)(&DAT_089af69c + (uint)*(byte *)(param_1 + 0x35b) * 4);
      *(float *)(param_1 + 0x32c) = fVar5;
      goto LAB_0883ccec;
    }
    bVar2 = *(byte *)(param_1 + 0x35a);
  }
  else {
    if (bVar2 < 3) {
      iVar3 = (uint)*(byte *)(param_1 + 0x35c) * 4;
      if (*(byte *)(param_1 + 0x35c) < 10) {
        fVar5 = fVar5 - *(float *)(&DAT_089af6e8 + iVar3);
        *(float *)(param_1 + 0x32c) = fVar5;
      }
      else {
        fVar5 = fVar5 - *(float *)(&DAT_089af6fc + iVar3);
        *(float *)(param_1 + 0x32c) = fVar5;
      }
      goto LAB_0883ccec;
    }
    bVar2 = *(byte *)(param_1 + 0x35a);
  }
  fVar5 = fVar5 - *(float *)(&DAT_089af660 + (uint)bVar2 * 4);
  *(float *)(param_1 + 0x32c) = fVar5;
  *(float *)(param_1 + 0x3c8) = (float)(byte)(&DAT_089af788)[bVar2];
LAB_0883ccec:
  if (fVar5 < 0.0) {
    *(undefined4 *)(param_1 + 0x32c) = 0;
  }
  return;
}


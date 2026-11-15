// FUN_088a2314 @ 088a2314 (size 472)

void FUN_088a2314(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  int iVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      iVar4 = *(int *)(param_1 + 0xa8);
      *(undefined1 *)(param_1 + 0x6c) = 1;
      uVar6 = *(undefined4 *)(iVar4 + 0x30);
      uVar7 = *(undefined4 *)(iVar4 + 0x34);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar4 + 0x2c);
      *(undefined4 *)(param_1 + 0x30) = uVar6;
      *(undefined4 *)(param_1 + 0x34) = uVar7;
      iVar4 = *(int *)(param_1 + 0xa8);
      uVar2 = *(undefined2 *)(iVar4 + 0x66);
      *(undefined2 *)(param_1 + 0x66) = uVar2;
      *(undefined2 *)(param_1 + 0x62) = uVar2;
      *(undefined2 *)(param_1 + 0x60) = *(undefined2 *)(iVar4 + 0x60);
      uVar6 = *(undefined4 *)(iVar4 + 0x44);
      *(float *)(param_1 + 0x1c) = (float)*(ushort *)(param_1 + 0x70);
      *(undefined4 *)(param_1 + 0x44) = uVar6;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
    else {
      fVar5 = *(float *)(param_1 + 0x1c);
      if (fVar5 < 2.1474836e+09) {
        iVar4 = (int)fVar5;
      }
      else {
        iVar4 = (int)(fVar5 - 2.1474836e+09) + -0x80000000;
      }
      if (iVar4 != 0) {
        fVar5 = fVar5 - DAT_089ef680;
        *(float *)(param_1 + 0x1c) = fVar5;
      }
      if (fVar5 < 2.1474836e+09) {
        bVar3 = (int)fVar5 == 0;
      }
      else {
        bVar3 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar3) {
        *(byte *)(param_1 + 0x26) = bVar1 + 1;
      }
    }
  }
  else if (bVar1 < 3) {
    FUN_08804000(param_1);
    fVar5 = *(float *)(*(int *)(param_1 + 0xa8) + 0x2c);
    if (*(float *)(param_1 + 0x2c) < fVar5) {
      bVar3 = *(short *)(param_1 + 0x66) != 0x4000;
    }
    else {
      bVar3 = *(short *)(param_1 + 0x66) != -0x4000;
    }
    if (bVar3 != (*(short *)(param_1 + 0x60) == -0x8000)) {
      *(float *)(param_1 + 0x2c) = fVar5;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 4) {
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}


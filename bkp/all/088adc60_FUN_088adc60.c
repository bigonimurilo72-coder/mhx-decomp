// FUN_088adc60 @ 088adc60 (size 452)

void FUN_088adc60(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  if ((*(int *)(param_1 + 0x70) != 0) &&
     (*(int *)(param_1 + 0x74) == *(int *)(*(int *)(param_1 + 0x70) + 8))) {
    *(undefined1 *)(param_1 + 0x68) = 4;
    *(undefined1 *)(param_1 + 0x69) = 0x87;
    *(undefined1 *)(param_1 + 0x6a) = 4;
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined1 *)(param_1 + 0x80) = 0;
    FUN_08806b68(param_1);
    iVar4 = param_1 + 0xf0;
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x66);
    FUN_089267d8(iVar4);
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x118) = 0x3f800000;
    FUN_08927bc8(iVar4,iVar4,(short)((int)(uint)*(ushort *)(*(int *)(param_1 + 0x70) + 0x66) >> 4));
    iVar4 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc4),0x10);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar4 + 0x30);
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(iVar4 + 0x34);
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar4 + 0x38);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x8c);
    iVar4 = *(int *)(param_1 + 0xd4);
    uVar3 = 0;
    if (*(short *)(iVar4 + 0x68) != 0) {
      iVar1 = 0;
      do {
        fVar5 = *(float *)(param_1 + 0x78);
        if (fVar5 < 2.1474836e+09) {
          uVar2 = (uint)fVar5;
        }
        else {
          uVar2 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
        }
        uVar3 = uVar3 + 1;
        *(uint *)(*(int *)(iVar4 + 0x7c) + iVar1 + 0xa4) = uVar2 | 0x5d000000;
        iVar4 = *(int *)(param_1 + 0xd4);
        iVar1 = iVar1 + 0xf0;
      } while (uVar3 < *(ushort *)(iVar4 + 0x68));
    }
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 3;
  return;
}


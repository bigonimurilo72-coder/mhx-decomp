// FUN_088f14e4 @ 088f14e4 (size 340)

void FUN_088f14e4(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  float fVar6;
  
  *(undefined1 *)(param_1 + 0x6c) = *(undefined1 *)(*(int *)(param_1 + 0xa8) + 0x6c);
  iVar3 = FUN_08963d88(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xc4),6);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar3 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar3 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar3 + 0x38);
  uVar5 = (uint)*(ushort *)(param_1 + 0x70);
  if (*(float *)(*(int *)(param_1 + 0xa8) + 0x44) != 0.0) {
    *(ushort *)(param_1 + 0x70) = *(ushort *)(param_1 + 0x70) - 0x80;
    uVar5 = (uint)*(ushort *)(param_1 + 0x70);
    if (uVar5 < 0xe000) {
      *(undefined2 *)(param_1 + 0x70) = 0xe000;
      uVar5 = (uint)*(ushort *)(param_1 + 0x70);
    }
  }
  fVar6 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x40);
  if (3.0 < fVar6) {
    fVar6 = 3.0;
  }
  if (fVar6 < -3.0) {
    fVar6 = -3.0;
  }
  *(short *)(param_1 + 0x72) = (short)(int)((float)*(ushort *)(param_1 + 0x72) - fVar6 * 3072.0);
  uVar1 = *(ushort *)(param_1 + 0x72);
  uVar2 = *(ushort *)(*(int *)(param_1 + 0xa8) + 0x62);
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x80);
  FUN_089267d8(uVar4);
  FUN_08927d68(uVar4,uVar4,(short)((int)uVar5 >> 4));
  FUN_08927dc0(uVar4,uVar4,(short)((int)((uint)uVar1 + (uint)uVar2 & 0xffff) >> 4));
  return;
}


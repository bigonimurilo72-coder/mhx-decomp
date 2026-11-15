// FUN_0888b068 @ 0888b068 (size 352)

void FUN_0888b068(int param_1)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  
  fVar7 = *(float *)(param_1 + 0x18);
  uVar1 = *(ushort *)(param_1 + 0x7c);
  uVar3 = (uint)*(ushort *)(param_1 + 0x7a);
  if (fVar7 < 2.1474836e+09) {
    iVar4 = (int)fVar7;
  }
  else {
    iVar4 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar4 != 0) {
    *(float *)(param_1 + 0x18) = fVar7 - DAT_089ef680;
  }
  if (uVar1 == uVar3) {
    iVar4 = *(int *)(param_1 + 0xc4);
  }
  else {
    fVar7 = *(float *)(param_1 + 0x18);
    if (fVar7 < 2.1474836e+09) {
      bVar2 = (int)fVar7 == 0;
    }
    else {
      bVar2 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar2) {
      fVar7 = DAT_089ef680 * 2184.0;
      *(ushort *)(param_1 + 0x7a) = *(ushort *)(param_1 + 0x7a) + (short)(int)fVar7;
      uVar3 = (uint)*(ushort *)(param_1 + 0x7a);
      uVar5 = uVar3 - uVar1;
      uVar6 = uVar5 & 0xffff;
      if ((uVar5 & 0x8000) != 0) {
        uVar6 = -uVar6 & 0xffff;
      }
      if (((int)fVar7 & 0xffffU) <= uVar6) {
        iVar4 = *(int *)(param_1 + 0xc4);
        goto LAB_0888b178;
      }
      *(ushort *)(param_1 + 0x7a) = uVar1;
      uVar3 = (uint)*(ushort *)(param_1 + 0x7a);
    }
    iVar4 = *(int *)(param_1 + 0xc4);
  }
LAB_0888b178:
  iVar4 = *(int *)(iVar4 + 0x80) + 0x1420;
  FUN_08927d68(iVar4,iVar4,(short)((int)uVar3 >> 4));
  iVar4 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80) + 0x1500;
  FUN_08927d68(iVar4,iVar4,(short)((int)(uint)*(ushort *)(param_1 + 0x7a) >> 4));
  return;
}


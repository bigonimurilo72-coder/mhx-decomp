// FUN_08860de8 @ 08860de8 (size 992)

void FUN_08860de8(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  bool bVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    *(short *)(param_1 + 0x60) = (short)*(undefined4 *)(*(int *)(param_1 + 0x80) + 0x88);
    uVar2 = *(undefined2 *)(*(int *)(param_1 + 0x80) + 0x66);
    *(undefined2 *)(param_1 + 0x66) = uVar2;
    *(undefined2 *)(param_1 + 0x62) = uVar2;
    FUN_0880786c(param_1,0);
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined2 *)(param_1 + 0xe0) = 0;
    *(undefined2 *)(param_1 + 0xde) = 0x100;
    FUN_0880701c(param_1,6,1,0);
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  FUN_08807100(param_1);
  local_20 = 0.0;
  local_1c = -4.0;
  local_18 = 0;
  uVar5 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),5);
  FUN_08926608(&local_20,uVar5,&local_20);
  local_20 = local_20 - *(float *)(param_1 + 0x2c);
  local_1c = local_1c - *(float *)(param_1 + 0x30);
  FUN_0880da5c(0x40a00000,local_20,local_1c,-*(float *)(param_1 + 0x34),param_1,param_1 + 0x14c);
  FUN_0880dbc0(0x40a00000,local_20,local_1c,-*(float *)(param_1 + 0x34),param_1,param_1 + 0x2c4);
  if (*(int *)(param_1 + 0x90) != 0) {
    fVar8 = *(float *)(param_1 + 0x1c);
    if (fVar8 < 2.1474836e+09) {
      iVar6 = (int)fVar8;
    }
    else {
      iVar6 = (int)(fVar8 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar6 != 0) {
      fVar8 = fVar8 - DAT_089ef680;
      *(float *)(param_1 + 0x1c) = fVar8;
      if (fVar8 < 2.1474836e+09) {
        uVar7 = (uint)fVar8;
      }
      else {
        uVar7 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
      }
      if (uVar7 < 0x1e) {
        if (fVar8 < 2.1474836e+09) {
          uVar7 = (uint)fVar8;
        }
        else {
          uVar7 = (int)(fVar8 - 2.1474836e+09) + 0x80000000;
        }
        if ((uVar7 & 2) == 0) {
          *(undefined4 *)(param_1 + 0x130) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x130) = 0x3f000000;
        }
      }
      if (fVar8 < 2.1474836e+09) {
        bVar3 = (int)fVar8 == 0;
      }
      else {
        bVar3 = (int)(fVar8 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar3) {
        sVar4 = FUN_089651c0(*(undefined4 *)(param_1 + 200),6);
        *(short *)(param_1 + 0xe0) = sVar4 - (short)(*(uint *)(param_1 + 0xe8) >> 1);
        *(undefined2 *)(param_1 + 0xde) = 0x100;
        FUN_0880701c(param_1,6,1,0);
        *(undefined4 *)(param_1 + 0x130) = 0;
        FUN_08804544(param_1,0x1008c);
      }
    }
    goto LAB_08861154;
  }
  FUN_0880cf24(param_1,param_1 + 0x14c,(int)*(short *)(param_1 + 0x66),param_1 + 0x2c,0xfffffffd,1,
               0xfffffffe,2);
  if (*(short *)(param_1 + 0x14e) == 0) goto LAB_08861154;
  uVar1 = *(ushort *)(param_1 + 0x14e);
  if (((uVar1 & 2) == 0) && ((uVar1 & 1) == 0)) {
    if ((uVar1 & 4) != 0) {
      DAT_08a27914 = 0;
      DAT_08a27910 = 0x3f800000;
      goto LAB_08860fbc;
    }
  }
  else {
    DAT_08a27910 = 0;
    DAT_08a27914 = 0x3f800000;
LAB_08860fbc:
    DAT_08a27918 = 0x41000000;
  }
  *(undefined2 *)(param_1 + 0xde) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x42700000;
  *(undefined4 *)(param_1 + 0x90) = 1;
  FUN_08804544(param_1,0x10024);
LAB_08861154:
  uVar7 = FUN_088078bc(param_1);
  if ((uVar7 & 1) != 0) {
    FUN_08804544(param_1,0x1008c);
  }
  if (*(char *)(param_1 + 0xdb) != '\0') {
    FUN_08962dc4(0,0,0,*(undefined4 *)(param_1 + 0xc4),0,
                 *(undefined4 *)(*(int *)(param_1 + 0x80) + 0xc4),8);
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
  }
  return;
}


// FUN_08871280 @ 08871280 (size 604)

void FUN_08871280(int param_1)

{
  float fVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  ushort uVar6;
  
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined2 *)(param_1 + 0x314) = 0xc;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  uVar2 = 4;
  if (DAT_08a27852 == '\0') {
    uVar2 = 2;
  }
  *(undefined2 *)(param_1 + 0x316) = uVar2;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  FUN_0880701c(param_1,6,0,0x10);
  if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
    if ((*(byte *)(param_1 + 0x6b) & 2) == 0) {
      uVar2 = FUN_088058ac(param_1);
      *(undefined2 *)(param_1 + 0x66) = uVar2;
      uVar2 = *(undefined2 *)(param_1 + 0x66);
      uVar6 = *(ushort *)(param_1 + 0x14c) | 1;
    }
    else {
      *(undefined2 *)(param_1 + 0x66) = 0x4000;
      uVar2 = *(undefined2 *)(param_1 + 0x66);
      uVar6 = *(ushort *)(param_1 + 0x14c) | 1;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
    uVar2 = *(undefined2 *)(param_1 + 0x66);
    uVar6 = *(ushort *)(param_1 + 0x14c) | 1;
  }
  *(ushort *)(param_1 + 0x14c) = uVar6;
  *(undefined2 *)(param_1 + 0x62) = uVar2;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  FUN_0880da5c(0x41200000,0,0x41080000,0,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(0x412e6666,0,0x40b9999a,0,param_1,param_1 + 0x2c4);
  fVar5 = 0.1;
  *(undefined4 *)(param_1 + 0x74) = 0x3dcccccd;
  if (*(short *)(param_1 + 0x66) != 0x4000) {
    fVar5 = -0.1;
  }
  *(float *)(param_1 + 0x78) = fVar5;
  *(float *)(param_1 + 0x78) = fVar5 * DAT_089ef680;
  fVar5 = 1.0;
  *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
  if (*(short *)(param_1 + 0x66) != 0x4000) {
    fVar5 = -1.0;
  }
  *(float *)(param_1 + 0x5c) = fVar5;
  fVar1 = DAT_089ef680;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(float *)(param_1 + 0x5c) = fVar5 * fVar1;
  FUN_08807100(param_1);
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),3);
  iVar4 = FUN_08951e9c(param_1,0xd,uVar3,0);
  *(int *)(param_1 + 0x84) = iVar4;
  if (iVar4 != 0) {
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      FUN_0895b234(*(undefined4 *)(iVar4 + 0xcc),1,0);
    }
    else {
      FUN_0895b234(*(undefined4 *)(iVar4 + 0xcc),0,0);
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


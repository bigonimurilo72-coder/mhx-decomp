// FUN_088bd3fc @ 088bd3fc (size 460)

void FUN_088bd3fc(int param_1)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8a;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 1;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  FUN_089267d8(param_1 + 0xf0);
  bVar1 = *(byte *)(param_1 + 0x6b);
  fVar4 = 3.0;
  fVar5 = 2.0;
  uVar3 = 0xf6;
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      sVar2 = *(short *)(param_1 + 0x66);
      goto LAB_088bd510;
    }
    fVar5 = 3.0;
    uVar3 = 0xf8;
    *(short *)(param_1 + 0x316) = *(short *)(param_1 + 0x316) + 1;
    fVar4 = 3.5;
  }
  else {
    if (2 < bVar1) {
      sVar2 = *(short *)(param_1 + 0x66);
      goto LAB_088bd510;
    }
    uVar3 = 0xf9;
    *(short *)(param_1 + 0x316) = *(short *)(param_1 + 0x316) + 1;
    fVar4 = 4.5;
    fVar5 = 8.0;
  }
  sVar2 = *(short *)(param_1 + 0x66);
LAB_088bd510:
  if (sVar2 == -0x4000) {
    *(float *)(param_1 + 0x44) = -fVar4;
  }
  else {
    *(float *)(param_1 + 0x44) = fVar4;
  }
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(fVar5,0,0,0,param_1,param_1 + 0x2c4);
  FUN_08807928(param_1,uVar3,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  else {
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      FUN_0895b234(*(int *)(param_1 + 0xcc),1,0);
      *(float *)(param_1 + 0x2e0) = fVar5;
    }
    else {
      *(float *)(param_1 + 0x2e0) = -fVar5;
    }
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}


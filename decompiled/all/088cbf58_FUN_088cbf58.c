// FUN_088cbf58 @ 088cbf58 (size 460)

void FUN_088cbf58(int param_1)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8c;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined2 *)(param_1 + 0x314) = 0xff;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined1 *)(param_1 + 0x31c) = 0x15;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 2;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  FUN_089267d8(param_1 + 0xf0);
  bVar1 = *(byte *)(param_1 + 0x6b);
  fVar5 = 3.0;
  fVar6 = 2.0;
  uVar4 = 0x10c;
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      sVar3 = *(short *)(param_1 + 0x66);
      goto LAB_088cc058;
    }
    fVar6 = 3.0;
    uVar4 = 0x10e;
  }
  else {
    if (2 < bVar1) {
      sVar3 = *(short *)(param_1 + 0x66);
      goto LAB_088cc058;
    }
    fVar5 = 3.5;
    *(short *)(param_1 + 0x316) = *(short *)(param_1 + 0x316) + 2;
    uVar4 = 0x10f;
    fVar6 = 8.0;
  }
  sVar3 = *(short *)(param_1 + 0x66);
LAB_088cc058:
  if (sVar3 == -0x4000) {
    *(float *)(param_1 + 0x44) = -fVar5;
  }
  else {
    *(float *)(param_1 + 0x44) = fVar5;
  }
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(fVar6,0,0,0,param_1,param_1 + 0x2c4);
  FUN_08807928(param_1,uVar4,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) == 0) {
    cVar2 = *(char *)(param_1 + 0x70);
  }
  else {
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      FUN_0895b234(*(int *)(param_1 + 0xcc),1,0);
      *(float *)(param_1 + 0x2e0) = fVar6;
    }
    else {
      *(float *)(param_1 + 0x2e0) = -fVar6;
    }
    cVar2 = *(char *)(param_1 + 0x70);
  }
  if (cVar2 != '\0') {
    *(undefined4 *)(param_1 + 0x10) = 0x40e00000;
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}


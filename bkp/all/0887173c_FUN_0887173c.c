// FUN_0887173c @ 0887173c (size 584)

void FUN_0887173c(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined2 uVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  
  uVar5 = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
  if (*(short *)(param_1 + 0x66) != 0x4000) {
    uVar5 = 0xbf800000;
  }
  *(undefined4 *)(param_1 + 0x5c) = uVar5;
  uVar2 = FUN_088078bc(param_1);
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    *(float *)(param_1 + 0x78) = -*(float *)(param_1 + 0x44) / 28.0;
    FUN_0880701c(param_1,7,1,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    FUN_088710b8(param_1);
    if (*(int *)(param_1 + 0x84) != 0) {
      FUN_0895b2e0(*(undefined4 *)(*(int *)(param_1 + 0x84) + 0xcc),0);
    }
  }
  else if (bVar1 < 2) {
    FUN_088710b8(param_1);
    if (*(float *)(param_1 + 0x44) == 0.0) {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    FUN_0887103c(param_1);
  }
  FUN_08871134(param_1);
  if ((uVar2 & 0x20) != 0) {
    *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + 0x30c;
  }
  if ((uVar2 & 0x10) != 0) {
    FUN_08804544(param_1,0x1003f);
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x84) + 0xcc);
    if ((*(int *)(param_1 + 0x84) == 0) || (*(short *)(param_1 + 0x66) != -0x4000)) {
      FUN_0895b234(uVar5,1,0);
      uVar3 = *(undefined2 *)(param_1 + 0x66);
    }
    else {
      FUN_0895b234(uVar5,0,0);
      uVar3 = *(undefined2 *)(param_1 + 0x66);
    }
    FUN_0894e6a0(param_1,0x85,param_1 + 0x2c,uVar3,0xf);
  }
  if (*(char *)(param_1 + 0xdb) != '\0') {
    fVar6 = *(float *)(param_1 + 0x7c);
    uVar3 = 0x4000;
    fVar4 = *(float *)(param_1 + 0x74);
    if (*(short *)(param_1 + 0x66) == 0x4000) {
      uVar3 = 0xc000;
    }
    *(undefined2 *)(param_1 + 0x66) = uVar3;
    if (*(short *)(param_1 + 0x66) != 0x4000) {
      fVar4 = -fVar4;
      fVar6 = -fVar6;
    }
    *(float *)(param_1 + 0x78) = fVar4;
    *(float *)(param_1 + 0x5c) = fVar6;
    *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x66);
    *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)(param_1 + 0x27);
    FUN_0880701c(param_1,6,0,0x10);
    if (*(int *)(param_1 + 0x84) != 0) {
      FUN_0895b2e0(*(undefined4 *)(*(int *)(param_1 + 0x84) + 0xcc),1);
    }
    FUN_08804544(param_1,0x10040);
  }
  return;
}


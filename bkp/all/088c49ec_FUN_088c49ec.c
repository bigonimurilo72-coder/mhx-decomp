// FUN_088c49ec @ 088c49ec (size 376)

void FUN_088c49ec(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8b;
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
  if (*(char *)(param_1 + 0x6b) == '\0') {
    fVar3 = 2.25;
    uVar2 = 0x101;
    uVar4 = 0x40000000;
  }
  else {
    fVar3 = 1.0;
    uVar2 = 0x103;
    uVar4 = 0x40e00000;
  }
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(float *)(param_1 + 0x44) = -fVar3;
  }
  else {
    *(float *)(param_1 + 0x44) = fVar3;
  }
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbc0(uVar4,0,0,0,param_1,param_1 + 0x2c4);
  FUN_08807928(param_1,uVar2,param_1 + 0xf0);
  if (*(int *)(param_1 + 0xcc) == 0) {
    cVar1 = *(char *)(param_1 + 0x70);
  }
  else {
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      FUN_0895b234(*(int *)(param_1 + 0xcc),1,0);
    }
    cVar1 = *(char *)(param_1 + 0x70);
  }
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x10) = 0x41d80000;
  }
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}


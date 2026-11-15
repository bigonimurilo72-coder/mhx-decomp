// FUN_08863b7c @ 08863b7c (size 836)

void FUN_08863b7c(int param_1)

{
  ushort uVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    if ((*(int *)(param_1 + 0x70) == 0) ||
       (*(int *)(param_1 + 0x74) != *(int *)(*(int *)(param_1 + 0x70) + 8))) {
      *(undefined1 *)(param_1 + 0x6c) = 0;
      *(undefined1 *)(param_1 + 0x24) = 3;
      return;
    }
    FUN_0880786c(param_1,0);
    *(undefined4 *)(param_1 + 0x54) = 0xbd888889;
    *(undefined4 *)(param_1 + 0x48) = 0x3fd55555;
    fVar5 = *(float *)(param_1 + 0x30) + 20.0;
    fVar6 = *(float *)(DAT_08a27a00 + 0x30) + 10.0;
    if (fVar5 <= fVar6) {
      fVar6 = 25.0;
      uVar1 = *(ushort *)(param_1 + 0x14c);
      fVar5 = *(float *)(param_1 + 0x34);
      fVar7 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
    }
    else {
      fVar6 = (float)FUN_08988ca8((((fVar6 - fVar5) * 2.0) / *(float *)(param_1 + 0x54)) * 4.0 + 1.0
                                 );
      uVar1 = *(ushort *)(param_1 + 0x14c);
      fVar7 = *(float *)(DAT_08a27a00 + 0x2c) - *(float *)(param_1 + 0x2c);
      fVar5 = *(float *)(param_1 + 0x34);
      fVar6 = (fVar6 - 1.0) * 0.5 + 25.0;
    }
    *(ushort *)(param_1 + 0x14c) = uVar1 | 1;
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    *(float *)(param_1 + 0x44) = fVar7 / fVar6;
    FUN_0880da5c(0x40a00000,0,0,-fVar5,param_1,param_1 + 0x14c);
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880dbc0(0x40a00000,0,0,-*(float *)(param_1 + 0x34),param_1,param_1 + 0x2c4);
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  *(short *)(param_1 + 0x60) =
       (short)(int)((float)*(ushort *)(param_1 + 0x60) + DAT_089ef680 * 3072.0);
  FUN_08804000(param_1);
  FUN_088040d8(param_1);
  fVar5 = *(float *)(param_1 + 0x1c);
  if (fVar5 < 2.1474836e+09) {
    bVar2 = (int)fVar5 == 0;
  }
  else {
    bVar2 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar2) {
    FUN_08804544(param_1,0x10034);
    iVar4 = *(int *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x1c) = 0x41800000;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x70);
    *(float *)(param_1 + 0x1c) = fVar5 - DAT_089ef680;
  }
  if (iVar4 == 0) {
    sVar3 = *(short *)(param_1 + 0x66);
  }
  else if (*(int *)(param_1 + 0x74) == *(int *)(iVar4 + 8)) {
    if (*(char *)(param_1 + 799) != '\0') {
      *(undefined4 *)(iVar4 + 0x80) = 1;
    }
    sVar3 = *(short *)(param_1 + 0x66);
  }
  else {
    sVar3 = *(short *)(param_1 + 0x66);
  }
  FUN_0880cf24(param_1,param_1 + 0x14c,(int)sVar3,param_1 + 0x2c,0xfffffffd,1,0xfffffffe,2);
  if (*(short *)(param_1 + 0x14e) != 0) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  return;
}


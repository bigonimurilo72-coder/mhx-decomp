// FUN_0887ec60 @ 0887ec60 (size 632)

void FUN_0887ec60(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    if ((*(float *)(param_1 + 0x2c) - 20.0 <=
         *(float *)(DAT_08a27a00 + 0x2c) + *(float *)(DAT_08a27a00 + 0x154)) &&
       (*(float *)(DAT_08a27a00 + 0x2c) - *(float *)(DAT_08a27a00 + 0x154) <=
        *(float *)(param_1 + 0x2c) + 20.0)) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
  }
  else if (*(byte *)(param_1 + 0x26) < 2) {
    fVar6 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar6;
    if (fVar6 < 2.1474836e+09) {
      uVar2 = (uint)fVar6;
    }
    else {
      uVar2 = (int)(fVar6 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1d < uVar2) {
      puVar5 = &DAT_089f2a00;
      uVar2 = FUN_088185c8(&DAT_089f2a00,0x85,0);
      uVar3 = 0;
      if (uVar2 != 0) {
        bVar1 = *(byte *)(param_1 + 0x6b);
        do {
          iVar4 = puVar5[1];
          uVar3 = uVar3 + 1;
          if ((*(byte *)(iVar4 + 0x6b) & 0xf) == (bVar1 & 0xf)) {
            *(int *)(param_1 + 0x70) = iVar4;
            *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar4 + 8);
            *(undefined4 *)(param_1 + 0x10) = 0;
            *(undefined1 *)(param_1 + 0x25) = 1;
            *(undefined1 *)(param_1 + 0x26) = 0;
            if ((bVar1 & 0xf0) == 0x20) {
              FUN_0894e6a0(param_1,0xab,param_1 + 0x2c,0,0x3c);
            }
            else {
              if ((bVar1 & 0xf0) == 0x10) {
                FUN_0894e6a0(param_1,0xaa,param_1 + 0x2c,0,0x3c);
                iVar4 = puVar5[1];
                goto LAB_0887ee44;
              }
              if ((bVar1 & 0xf0) == 0) {
                FUN_0894e6a0(param_1,0xa9,param_1 + 0x2c,0,0x3c);
                iVar4 = puVar5[1];
                goto LAB_0887ee44;
              }
            }
            iVar4 = puVar5[1];
LAB_0887ee44:
            local_20 = *(undefined4 *)(param_1 + 0x2c);
            local_1c = *(undefined4 *)(iVar4 + 0x30);
            local_18 = *(undefined4 *)(param_1 + 0x34);
            FUN_0894e6a0(param_1,0xac,&local_20,0,0x3c);
            DAT_08a27910 = 0;
            DAT_08a27914 = 0x40000000;
            DAT_08a27918 = 0x42700000;
            return;
          }
          puVar5 = puVar5 + 1;
        } while (uVar3 < uVar2);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 0x25) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}


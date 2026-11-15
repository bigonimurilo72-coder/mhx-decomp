// FUN_08898664 @ 08898664 (size 300)

bool FUN_08898664(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  
  if (*(char *)(param_1 + 0x74) != '\0') {
    puVar5 = &DAT_089f2a00;
    iVar1 = FUN_088186c4(&DAT_089f2a00,0xffffffff,0xffffffff);
    iVar3 = 0;
    if (0 < iVar1) {
      fVar7 = *(float *)(param_1 + 0x30) + 11.0;
      do {
        iVar4 = puVar5[1];
        if (*(short *)(iVar4 + 0x314) != 0) {
          fVar6 = *(float *)(iVar4 + 0x30) - fVar7;
          if (fVar6 < 0.0) {
            fVar6 = fVar7 - *(float *)(iVar4 + 0x30);
          }
          if (fVar6 < 21.0) {
            fVar6 = *(float *)(iVar4 + 0x2c) - *(float *)(param_1 + 0x2c);
            if (fVar6 < 0.0) {
              fVar6 = *(float *)(param_1 + 0x2c) - *(float *)(iVar4 + 0x2c);
            }
            if (fVar6 < 51.0) {
              uVar2 = FUN_08837fe4(*(undefined1 *)(param_1 + 0x31c),*(undefined1 *)(iVar4 + 0x31c));
              return (uVar2 & 0x200) == 0;
            }
          }
        }
        iVar3 = iVar3 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar3 < iVar1);
    }
  }
  return false;
}


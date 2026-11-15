// FUN_08885f4c @ 08885f4c (size 452)

void FUN_08885f4c(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  float fVar6;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
  local_40 = *(undefined4 *)(iVar1 + 0x30);
  local_3c = *(undefined4 *)(param_1 + 0x30);
  local_38 = *(undefined4 *)(iVar1 + 0x38);
  puVar5 = &DAT_089b1ed8;
  if (DAT_089b1ed8 != 0xffffffff) {
    uVar2 = DAT_089b1ed8;
    do {
      uVar2 = FUN_08818574(&DAT_089f2a00,uVar2 >> 8 & 0xff,uVar2 >> 0x10 & 0xff);
      uVar4 = 0;
      puVar3 = &DAT_089f2a00;
      if (uVar2 != 0) {
        do {
          iVar1 = puVar3[1];
          if (*(short *)(iVar1 + 0x314) != 0) {
            fVar6 = (float)FUN_08926248(&local_40,iVar1 + 0x2c);
            if (fVar6 <= 20.0) {
              *(undefined2 *)(iVar1 + 0x314) = 0;
              *(undefined1 *)(iVar1 + 0x24) = 2;
              *(undefined1 *)(iVar1 + 0x25) = 0;
              *(undefined1 *)(iVar1 + 0x26) = 0;
              *(undefined1 *)(iVar1 + 0x27) = 0;
            }
            else if ((*(float *)(param_1 + 0x2c) - 20.0 <= *(float *)(iVar1 + 0x2c)) &&
                    (*(float *)(iVar1 + 0x2c) <= *(float *)(param_1 + 0x2c) + 20.0)) {
              if ((*(float *)(param_1 + 0x30) <= *(float *)(iVar1 + 0x30)) &&
                 (*(float *)(iVar1 + 0x30) <= *(float *)(param_1 + 0x30) + 25.0)) {
                *(undefined2 *)(iVar1 + 0x314) = 0;
                *(undefined1 *)(iVar1 + 0x24) = 2;
                *(undefined1 *)(iVar1 + 0x25) = 0;
                *(undefined1 *)(iVar1 + 0x26) = 0;
                *(undefined1 *)(iVar1 + 0x27) = 0;
              }
            }
          }
          uVar4 = uVar4 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar4 < uVar2);
      }
      puVar5 = puVar5 + 1;
      uVar2 = *puVar5;
    } while (uVar2 != 0xffffffff);
  }
  return;
}


// FUN_088e1da0 @ 088e1da0 (size 540)

void FUN_088e1da0(int param_1)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x70) + 0x70) + 0xdb) != '\0') {
        FUN_088dfce4(param_1,9);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
    }
    else if (bVar1 == 2) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0x26) = 3;
        *(undefined1 *)(param_1 + 0xe4) = 5;
        FUN_088dfce4(param_1,10);
        if (*(short *)(param_1 + 0x66) == -0x4000) {
          uVar4 = 0xc0c00000;
        }
        else {
          uVar4 = 0x40c00000;
        }
        *(undefined4 *)(param_1 + 0x44) = uVar4;
        *(undefined4 *)(param_1 + 0x80) = 0;
        uVar4 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),3);
        uVar4 = FUN_0894eac0(uVar4,param_1,9,*(undefined2 *)(param_1 + 0x66),200);
        *(undefined4 *)(param_1 + 0x80) = uVar4;
      }
    }
    else if (bVar1 == 3) {
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        fVar3 = -0.04;
      }
      else {
        fVar3 = 0.04;
      }
      *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) + DAT_089ef680 * fVar3;
      FUN_08804000(param_1);
      fVar3 = *(float *)(*(int *)(param_1 + 0x70) + 0x8c);
      iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),8);
      if (((*(short *)(param_1 + 0x66) == -0x4000) && (*(float *)(iVar2 + 0x30) <= fVar3)) ||
         ((*(short *)(param_1 + 0x66) == 0x4000 && (fVar3 <= *(float *)(iVar2 + 0x30))))) {
        FUN_08804544(param_1,0x10027);
        FUN_088dfce4(param_1,0xc);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
        if (*(int *)(param_1 + 0x80) != 0) {
          FUN_0894e5c4(*(int *)(param_1 + 0x80));
        }
      }
    }
    else if (bVar1 == 4) {
      if (*(char *)(param_1 + 0xdb) != '\0') {
        *(undefined1 *)(param_1 + 0xe4) = 0;
        *(undefined1 *)(param_1 + 0x25) = 1;
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
    else {
      FUN_088dfce4(param_1,8);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  return;
}


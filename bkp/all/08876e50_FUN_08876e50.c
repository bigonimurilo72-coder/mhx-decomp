// FUN_08876e50 @ 08876e50 (size 480)

/* WARNING: Removing unreachable block (ram,0x08876f1c) */

void FUN_08876e50(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  float fVar4;
  float fVar5;
  
  iVar2 = *(int *)(param_1 + 0x78);
  fVar4 = *(float *)(param_1 + 0x30);
  fVar5 = *(float *)(param_1 + 0x8c);
  if (*(int *)(iVar2 + 8) != *(int *)(param_1 + 0x7c)) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  if (fVar4 < fVar5) {
    FUN_08804020(param_1);
    iVar2 = *(int *)(param_1 + 0x78);
    fVar4 = *(float *)(param_1 + 0x30);
    fVar5 = *(float *)(param_1 + 0x8c);
    uVar3 = *(undefined2 *)(iVar2 + 0x62);
  }
  else {
    uVar3 = *(undefined2 *)(iVar2 + 0x62);
  }
  *(undefined2 *)(param_1 + 0x62) = uVar3;
  if (fVar5 <= fVar4) {
    if (*(int *)(param_1 + 0x7c) == *(int *)(iVar2 + 8)) {
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar2 + 0x84);
    }
    else {
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
    do {
      uVar1 = FUN_08922efc(&DAT_08a27878);
      *(float *)(param_1 + 0x4c) = (float)(uVar1 & 3) * 0.1;
      uVar1 = FUN_08922efc(&DAT_08a27878);
      fVar4 = *(float *)(param_1 + 0x4c);
      if ((uVar1 & 1) != 0) {
        fVar4 = -fVar4;
        *(float *)(param_1 + 0x4c) = fVar4;
      }
    } while (*(float *)(param_1 + 0x84) == fVar4);
    if (*(int *)(param_1 + 0x7c) == *(int *)(*(int *)(param_1 + 0x78) + 8)) {
      *(float *)(*(int *)(param_1 + 0x78) + 0x84) = fVar4;
    }
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
    *(undefined1 *)(param_1 + 0x25) = 1;
    *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
    FUN_0880701c(param_1,0xc,1,0x10);
    *(undefined4 *)(param_1 + 0x48) = 0x3ff33333;
    *(undefined4 *)(param_1 + 0x54) = 0xbe4ccccd;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      *(undefined4 *)(param_1 + 0x44) = 0xbfc66666;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0x3fc66666;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    FUN_08804544(param_1,0x1001b);
  }
  return;
}


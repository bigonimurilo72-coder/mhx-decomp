// FUN_08897d40 @ 08897d40 (size 624)

/* WARNING: Removing unreachable block (ram,0x08897e54) */

void FUN_08897d40(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined4 uVar5;
  float local_20;
  undefined4 local_1c;
  float local_18;
  
  fVar4 = *(float *)(param_1 + 0x18);
  if (fVar4 < 2.1474836e+09) {
    iVar2 = (int)fVar4;
  }
  else {
    iVar2 = (int)(fVar4 - 2.1474836e+09) + -0x80000000;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x130) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0x43960000;
    *(undefined4 *)(param_1 + 0x134) = 0;
    uVar5 = 0x40800000;
    if (*(short *)(param_1 + 0x66) == -0x4000) {
      uVar5 = 0xc0800000;
    }
    *(undefined4 *)(param_1 + 0x44) = uVar5;
    uVar3 = FUN_08922efc(&DAT_08a27878);
    if ((uVar3 & 1) == 0) {
      FUN_08804544(param_1,0x30056);
      cVar1 = *(char *)(param_1 + 0x26);
    }
    else {
      FUN_08804544(param_1,0x30055);
      cVar1 = *(char *)(param_1 + 0x26);
    }
    *(char *)(param_1 + 0x26) = cVar1 + '\x01';
  }
  else {
    *(float *)(param_1 + 0x18) = fVar4 - DAT_089ef680;
    fVar4 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar4;
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if (0xc < uVar3) {
      FUN_08804544(param_1,0x3004a);
      local_20 = *(float *)(param_1 + 0x2c);
      local_1c = *(undefined4 *)(param_1 + 0x30);
      local_18 = *(float *)(param_1 + 0x34);
      uVar3 = FUN_08922efc(&DAT_08a27878);
      fVar4 = -((float)(uVar3 & 0xc) + 5.0);
      if (*(short *)(param_1 + 0x66) == -0x4000) {
        fVar4 = -fVar4;
      }
      local_20 = local_20 + fVar4;
      local_18 = local_18 + 4.0;
      FUN_0894dd34(0x3b,&local_20,*(short *)(param_1 + 0x66));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    fVar4 = *(float *)(param_1 + 0x18);
    if (fVar4 < 2.1474836e+09) {
      uVar3 = (uint)fVar4;
    }
    else {
      uVar3 = (int)(fVar4 - 2.1474836e+09) + 0x80000000;
    }
    if ((uVar3 & 2) == 0) {
      *(undefined4 *)(param_1 + 0x130) = 0;
      *(undefined4 *)(param_1 + 0x134) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x130) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x134) = 0x3f000000;
    }
  }
  return;
}


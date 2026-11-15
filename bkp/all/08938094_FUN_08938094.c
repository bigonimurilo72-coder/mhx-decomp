// FUN_08938094 @ 08938094 (size 880)

void FUN_08938094(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  float local_20;
  float local_1c;
  undefined4 local_18;
  
  fVar4 = *(float *)(param_1 + 0x30);
  if ((*(float *)(DAT_08a27a00 + 0x30) < fVar4) && (*(float *)(DAT_08a27a00 + 0x2c) < 920.0)) {
    *(float *)(DAT_08a27a00 + 0x30) = fVar4;
    fVar4 = *(float *)(param_1 + 0x30);
  }
  if ((fVar4 <= 1050.0) && (*(float *)(DAT_08a27a00 + 0x2c) <= 776.0)) {
    *(undefined4 *)(DAT_08a27a00 + 0x2c) = 0x44420000;
  }
  FUN_088040d8(param_1);
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 5) {
    if (bVar1 == 1) {
      if (1500.0 <= *(float *)(param_1 + 0x30)) {
        *(undefined4 *)(param_1 + 0x54) = 0x3ba3d70a;
        *(undefined1 *)(param_1 + 0x26) = 2;
      }
    }
    else if (bVar1 == 2) {
      if (*(float *)(param_1 + 0x48) < 0.6) {
        cVar2 = *(char *)(param_1 + 0x27);
        goto LAB_08938328;
      }
      *(undefined4 *)(param_1 + 0x48) = 0x3f19999a;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined1 *)(param_1 + 0x26) = 3;
    }
    else if (bVar1 == 3) {
      if (2000.0 <= *(float *)(param_1 + 0x30)) {
        *(undefined4 *)(param_1 + 0x54) = 0xbb23d70a;
        *(undefined1 *)(param_1 + 0x26) = 4;
      }
    }
    else if (bVar1 == 4) {
      if (*(float *)(param_1 + 0x48) <= 0.2) {
        *(undefined4 *)(param_1 + 0x48) = 0x3e4ccccd;
        *(undefined4 *)(param_1 + 0x54) = 0;
      }
      if (2100.0 <= *(float *)(param_1 + 0x30)) {
        FUN_088184e0(&DAT_089f2a00,1);
        *(undefined4 *)(param_1 + 0x30) = 0x45034000;
        DAT_08a27910 = 0;
        DAT_08a27914 = 0x3f800000;
        DAT_08a27918 = 0x41200000;
        FUN_08804544(param_1,0x10077);
        *(undefined1 *)(param_1 + 0x25) = 2;
        *(undefined1 *)(param_1 + 0x26) = 0;
        if (*(int *)(param_1 + 0x70) == 0) {
LAB_089382f8:
          iVar3 = *(int *)(param_1 + 0x74);
        }
        else {
          if (*(int *)(param_1 + 0x78) == *(int *)(*(int *)(param_1 + 0x70) + 8)) {
            FUN_0894e5c4();
            goto LAB_089382f8;
          }
          iVar3 = *(int *)(param_1 + 0x74);
        }
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x70) = 0;
        }
        else if (*(int *)(param_1 + 0x7c) == *(int *)(iVar3 + 8)) {
          FUN_0894e5c4();
          *(undefined4 *)(param_1 + 0x70) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x70) = 0;
        }
        *(undefined4 *)(param_1 + 0x74) = 0;
      }
    }
    else {
      if (*(float *)(param_1 + 0x48) < 0.4) {
        cVar2 = *(char *)(param_1 + 0x27);
        goto LAB_08938328;
      }
      *(undefined4 *)(param_1 + 0x48) = 0x3ecccccd;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(byte *)(param_1 + 0x26) = bVar1 + 1;
    }
    cVar2 = *(char *)(param_1 + 0x27);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x27);
  }
LAB_08938328:
  if (cVar2 == '\0') {
    local_1c = *(float *)(param_1 + 0x30);
    if (local_1c < 1055.0) {
      iVar3 = *(int *)(param_1 + 0x70);
      goto LAB_089383a4;
    }
    local_20 = *(float *)(param_1 + 0x2c) - 60.0;
    *(undefined1 *)(param_1 + 0x27) = 1;
    local_18 = *(undefined4 *)(param_1 + 0x34);
    iVar3 = FUN_0894e6a0(param_1,0x96,&local_20,0xc000,0);
    *(int *)(param_1 + 0x74) = iVar3;
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar3 + 8);
    }
  }
  iVar3 = *(int *)(param_1 + 0x70);
LAB_089383a4:
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0x74);
  }
  else if (*(int *)(param_1 + 0x78) == *(int *)(iVar3 + 8)) {
    *(undefined4 *)(iVar3 + 0x124) = *(undefined4 *)(param_1 + 0x30);
    iVar3 = *(int *)(param_1 + 0x74);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x74);
  }
  if ((iVar3 != 0) && (*(int *)(param_1 + 0x7c) == *(int *)(iVar3 + 8))) {
    *(undefined4 *)(iVar3 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  }
  return;
}


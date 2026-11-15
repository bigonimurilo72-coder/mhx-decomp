// FUN_088759cc @ 088759cc (size 1100)

void FUN_088759cc(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  float fVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    iVar2 = FUN_08875730(0x40a00000,param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_08875730(0x41c80000,param_1);
      if ((iVar2 == 0) || (iVar2 = FUN_08840940(), iVar2 < 0)) {
        fVar5 = *(float *)(DAT_08a27a00 + 0x30) + 10.0;
        if (fVar5 < *(float *)(param_1 + 0x30)) {
          *(undefined4 *)(param_1 + 0x48) = 0xbe800000;
        }
        else if (*(float *)(param_1 + 0x30) < fVar5) {
          *(undefined4 *)(param_1 + 0x48) = 0x3e800000;
        }
        iVar2 = FUN_08875688(param_1);
        if (iVar2 != 0) {
          FUN_08804020(param_1);
          FUN_0880e168(param_1);
        }
      }
      else {
        if (*(float *)(DAT_08a27a00 + 0x30) + 10.0 < *(float *)(param_1 + 0x30)) {
          *(undefined4 *)(param_1 + 0x48) = 0x3f2aaaab;
          uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),4);
          iVar2 = FUN_08951e9c(param_1,0xd,uVar3,0);
          *(int *)(param_1 + 0x70) = iVar2;
          if (iVar2 != 0) {
            *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar2 + 8);
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x70) + 0xcc) + 0x1c) = 0x42b40000;
          }
          FUN_08804544(param_1,0x10095);
        }
        else {
          *(undefined4 *)(param_1 + 0x48) = 0xbf2aaaab;
          uVar3 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),3);
          iVar2 = FUN_08951e9c(param_1,0xd,uVar3,0);
          *(int *)(param_1 + 0x70) = iVar2;
          if (iVar2 != 0) {
            *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar2 + 8);
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x70) + 0xcc) + 0x1c) = 0x43870000;
          }
          FUN_08804544(param_1,0x10095);
        }
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x26) = 2;
      }
    }
    else {
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 2) {
    fVar5 = *(float *)(param_1 + 0x10);
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (0x28 < uVar4) {
      FUN_0880701c(param_1,6,1,0x10);
      iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),2);
      local_20 = *(undefined4 *)(iVar2 + 0x30);
      local_1c = *(undefined4 *)(iVar2 + 0x34);
      local_18 = *(undefined4 *)(iVar2 + 0x38);
      uVar3 = 0x4000;
      if (*(short *)(param_1 + 0x66) == 0x4000) {
        uVar3 = 0xc000;
      }
      FUN_08903a9c(0x3f800000,&local_20,uVar3);
      FUN_08804544(param_1,0x10016);
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
    fVar5 = *(float *)(DAT_08a27a00 + 0x30) + 10.0;
    if (fVar5 < *(float *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x48) = 0xbe800000;
    }
    else if (*(float *)(param_1 + 0x30) < fVar5) {
      *(undefined4 *)(param_1 + 0x48) = 0x3e800000;
    }
    iVar2 = FUN_08875688(param_1);
    if (iVar2 == 0) {
      fVar5 = *(float *)(param_1 + 0x10);
    }
    else {
      FUN_08804020(param_1);
      FUN_0880e168(param_1);
      fVar5 = *(float *)(param_1 + 0x10);
    }
    *(float *)(param_1 + 0x10) = fVar5 + DAT_089ef680;
  }
  else if (bVar1 < 3) {
    fVar5 = *(float *)(param_1 + 0x10);
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1e < uVar4) {
      iVar2 = *(int *)(param_1 + 0x70);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 8) == *(int *)(param_1 + 0x74))) {
        (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))
                  (iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
        *(undefined4 *)(param_1 + 0x70) = 0;
      }
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    iVar2 = FUN_08875688(param_1);
    if (iVar2 == 0) {
      fVar5 = *(float *)(param_1 + 0x10);
    }
    else {
      FUN_08804020(param_1);
      FUN_0880e168(param_1);
      fVar5 = *(float *)(param_1 + 0x10);
    }
    *(float *)(param_1 + 0x10) = fVar5 + DAT_089ef680;
  }
  return;
}


// FUN_08839d14 @ 08839d14 (size 632)

void FUN_08839d14(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  undefined4 uVar6;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      *(undefined1 *)(param_1 + 0x3d4) = 0;
      FUN_08840878(param_1);
      *(undefined1 *)(param_1 + 0x26) = 1;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_0883fa20(param_1,0x38);
      (**(code **)(*(int *)(param_1 + 0xb0) + 0x3c))
                (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x38),0x1f);
    }
    else {
      fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
      *(float *)(param_1 + 0x10) = fVar5;
      if (fVar5 < 2.1474836e+09) {
        uVar4 = (uint)fVar5;
      }
      else {
        uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
      }
      if (4 < uVar4) {
        *(undefined1 *)(param_1 + 0x26) = 2;
        FUN_0883e8f8(param_1);
        FUN_088072d4(param_1);
        FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
        iVar2 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),10);
        iVar3 = FUN_0880689c(6,4);
        iVar3 = (**(code **)(*(int *)(iVar3 + 0xc) + 0xc))
                          (iVar3 + *(short *)(*(int *)(iVar3 + 0xc) + 8));
        if (iVar3 != 0) {
          *(undefined2 *)(iVar3 + 0x66) = *(undefined2 *)(param_1 + 0x66);
          *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar2 + 0x30);
          uVar6 = *(undefined4 *)(iVar2 + 0x34);
          *(undefined4 *)(iVar3 + 0x34) = 0;
          *(undefined4 *)(iVar3 + 0x30) = uVar6;
          *(undefined1 *)(iVar3 + 0x68) = 6;
          *(undefined1 *)(iVar3 + 0x69) = 4;
          *(undefined1 *)(iVar3 + 0x6a) = 0;
          *(undefined1 *)(iVar3 + 0x6b) = 0;
          if (((*(char *)(param_1 + 0x69) == '\0') && (*(char *)(param_1 + 0x25) == '\x04')) &&
             (*(char *)(param_1 + 0x26) != '\x03')) {
            *(undefined1 *)(iVar3 + 0x6b) = 1;
          }
          *(undefined1 *)(param_1 + 0x359) = 1;
        }
      }
    }
  }
  else if (bVar1 < 3) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      *(undefined1 *)(param_1 + 0x26) = 3;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  else if (bVar1 < 4) {
    fVar5 = *(float *)(param_1 + 0x10) + DAT_089ef680;
    *(float *)(param_1 + 0x10) = fVar5;
    if (fVar5 < 2.1474836e+09) {
      uVar4 = (uint)fVar5;
    }
    else {
      uVar4 = (int)(fVar5 - 2.1474836e+09) + 0x80000000;
    }
    if (0x1d < uVar4) {
      *(undefined1 *)(param_1 + 0x3d4) = 1;
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 0;
    }
  }
  return;
}


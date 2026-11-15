// FUN_088acb00 @ 088acb00 (size 796)

void FUN_088acb00(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  if (*(byte *)(param_1 + 0x26) == 0) {
    iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x10);
    iVar3 = *(int *)(param_1 + 0x98);
    if ((iVar3 != 0) && (*(int *)(param_1 + 0x9c) == *(int *)(iVar3 + 8))) {
      if (*(float *)(param_1 + 0xa0) < 1.0) {
        fVar5 = *(float *)(param_1 + 0xa0) + 0.05;
        *(float *)(param_1 + 0xa0) = fVar5;
        **(float **)(*(int *)(param_1 + 0x98) + 0xcc) = fVar5;
        *(float *)(*(int *)(*(int *)(param_1 + 0x98) + 0xcc) + 4) = fVar5;
        iVar3 = *(int *)(param_1 + 0x98);
        uVar4 = *(undefined4 *)(iVar1 + 0x30);
      }
      else {
        uVar4 = *(undefined4 *)(iVar1 + 0x30);
      }
      *(undefined4 *)(iVar3 + 0x120) = uVar4;
      *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x124) = *(undefined4 *)(iVar1 + 0x34);
      *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x128) = *(undefined4 *)(iVar1 + 0x38);
    }
    uVar2 = FUN_088078bc(param_1);
    if ((uVar2 & 1) != 0) {
      FUN_08804544(param_1,0x1006e);
    }
    uVar2 = FUN_088078bc(param_1);
    if ((uVar2 & 0x1000) != 0) {
      FUN_08804544(param_1,0x1001a);
      iVar3 = *(int *)(param_1 + 0x98);
      if ((iVar3 != 0) && (*(int *)(param_1 + 0x9c) == *(int *)(iVar3 + 8))) {
        (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))
                  (iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
      }
      DAT_08a27910 = 0;
      DAT_08a27914 = 0x40000000;
      DAT_08a27918 = 0x41f00000;
      local_20 = *(undefined4 *)(iVar1 + 0x30);
      local_1c = *(float *)(param_1 + 0x90) + 5.0;
      local_18 = 0;
      iVar3 = FUN_08805638(0x360);
      iVar1 = 0;
      if (iVar3 != 0) {
        FUN_0880cd58(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar3 + 800) = 0;
        *(undefined4 *)(iVar3 + 0x324) = 0;
        *(undefined4 *)(iVar3 + 0x328) = 0;
        *(undefined4 *)(iVar3 + 0x32c) = 0;
        *(undefined4 *)(iVar3 + 0x330) = 0;
        *(undefined1 *)(iVar3 + 0x358) = 0;
        *(undefined1 *)(iVar3 + 0x359) = 0;
        uVar2 = 0;
        iVar1 = iVar3;
        do {
          *(undefined4 *)(iVar1 + 0x334) = 0;
          uVar2 = uVar2 + 1;
          iVar1 = iVar1 + 4;
        } while (uVar2 < 8);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cd1e0;
        iVar1 = iVar3;
      }
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x2c) = local_20;
        *(float *)(iVar1 + 0x30) = local_1c;
        *(undefined4 *)(iVar1 + 0x34) = local_18;
        *(undefined2 *)(iVar1 + 0x66) = 0xc000;
      }
      iVar3 = FUN_08805638(0x360);
      iVar1 = 0;
      if (iVar3 != 0) {
        FUN_0880cd58(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cb1a8;
        *(undefined4 *)(iVar3 + 800) = 0;
        *(undefined4 *)(iVar3 + 0x324) = 0;
        *(undefined4 *)(iVar3 + 0x328) = 0;
        *(undefined4 *)(iVar3 + 0x32c) = 0;
        *(undefined4 *)(iVar3 + 0x330) = 0;
        *(undefined1 *)(iVar3 + 0x358) = 0;
        *(undefined1 *)(iVar3 + 0x359) = 0;
        uVar2 = 0;
        iVar1 = iVar3;
        do {
          *(undefined4 *)(iVar1 + 0x334) = 0;
          uVar2 = uVar2 + 1;
          iVar1 = iVar1 + 4;
        } while (uVar2 < 8);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cd1e0;
        iVar1 = iVar3;
      }
      if (iVar1 == 0) {
        local_1c = *(float *)(param_1 + 0x90);
      }
      else {
        *(undefined4 *)(iVar1 + 0x2c) = local_20;
        *(float *)(iVar1 + 0x30) = local_1c;
        *(undefined4 *)(iVar1 + 0x34) = local_18;
        *(undefined2 *)(iVar1 + 0x66) = 0x4000;
        local_1c = *(float *)(param_1 + 0x90);
      }
      FUN_0894d068(0xe3,&local_20,*(undefined2 *)(param_1 + 0x66));
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if ((*(byte *)(param_1 + 0x26) < 2) && (*(char *)(param_1 + 0xdb) != '\0')) {
    FUN_088a927c(param_1);
  }
  return;
}


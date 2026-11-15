// FUN_088f50fc @ 088f50fc (size 376)

void FUN_088f50fc(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  uVar5 = 0;
  if (*(int *)(param_1 + 0x98) != 0) {
    iVar4 = param_1;
    do {
      iVar2 = *(int *)(iVar4 + 0x70);
      if (iVar2 == 0) {
LAB_088f5234:
        uVar3 = *(uint *)(param_1 + 0x98);
      }
      else {
        *(undefined4 *)(iVar4 + 0x70) = 0;
        local_30 = *(float *)(iVar2 + 0x120);
        local_2c = *(undefined4 *)(iVar2 + 0x124);
        local_28 = *(undefined4 *)(iVar2 + 0x128);
        iVar1 = FUN_0894cf58(0xa9,&local_30);
        *(int *)(iVar4 + 0x70) = iVar1;
        if (iVar1 != 0) {
          *(undefined4 *)(*(int *)(iVar1 + 0xcc) + 0x20) = 1;
        }
        FUN_0894cf58(0xab,&local_30);
        local_30 = local_30 - 28.0;
        FUN_0894cf58(0xab,&local_30);
        *(undefined4 *)(iVar4 + 0x70) = 0;
        iVar1 = *(int *)(iVar2 + 0x70);
        if (iVar1 == 0) {
          iVar1 = *(int *)(iVar2 + 0x74);
        }
        else {
          (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))
                    (iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
          *(undefined4 *)(iVar2 + 0x70) = 0;
          iVar1 = *(int *)(iVar2 + 0x74);
        }
        if (iVar1 != 0) {
          (**(code **)(*(int *)(iVar1 + 0xb0) + 0xc))
                    (iVar1 + *(short *)(*(int *)(iVar1 + 0xb0) + 8),3);
          *(undefined4 *)(iVar2 + 0x74) = 0;
        }
        if (iVar2 != 0) {
          (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))
                    (iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
          goto LAB_088f5234;
        }
        uVar3 = *(uint *)(param_1 + 0x98);
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar5 < uVar3);
  }
  *(undefined4 *)(param_1 + 0x98) = 0;
  return;
}


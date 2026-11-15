// FUN_088f4c6c @ 088f4c6c (size 340)

void FUN_088f4c6c(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  
  bVar1 = *(byte *)(param_1 + 0x25);
  if (9 < bVar1) {
    if (bVar1 < 0xb) {
      fVar6 = *(float *)(param_1 + 0x9c) + 0.1;
      *(float *)(param_1 + 0x9c) = fVar6;
      if (0.96 <= fVar6) {
        *(undefined4 *)(param_1 + 0x9c) = 0x3f75c28f;
        *(byte *)(param_1 + 0x25) = bVar1 + 1;
      }
      if (*(float *)(param_1 + 0x9c) == 0.3) {
        FUN_08804544(param_1,0x10018);
      }
      uVar5 = 0;
      iVar4 = param_1;
      if (*(int *)(param_1 + 0x98) != 0) {
        do {
          if (*(int *)(iVar4 + 0x70) == 0) {
            uVar2 = *(uint *)(param_1 + 0x98);
          }
          else {
            **(undefined4 **)(*(int *)(iVar4 + 0x70) + 0xcc) = *(undefined4 *)(param_1 + 0x9c);
            uVar2 = *(uint *)(param_1 + 0x98);
          }
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + 4;
        } while (uVar5 < uVar2);
      }
    }
    else if (bVar1 < 0xc) {
      uVar5 = 0;
      iVar4 = param_1;
      if (*(int *)(param_1 + 0x98) != 0) {
        do {
          if (*(int *)(iVar4 + 0x70) == 0) {
            uVar2 = *(uint *)(param_1 + 0x98);
          }
          else {
            iVar3 = *(int *)(*(int *)(iVar4 + 0x70) + 0x74);
            if (iVar3 == 0) {
              uVar2 = *(uint *)(param_1 + 0x98);
            }
            else {
              FUN_0895b2e0(*(undefined4 *)(iVar3 + 0xcc),1);
              uVar2 = *(uint *)(param_1 + 0x98);
            }
          }
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + 4;
        } while (uVar5 < uVar2);
      }
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  return;
}


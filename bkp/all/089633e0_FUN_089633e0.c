// FUN_089633e0 @ 089633e0 (size 396)

uint FUN_089633e0(int param_1,uint param_2,undefined4 *param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  
  local_40 = *param_3;
  local_3c = param_3[1];
  local_38 = param_3[2];
  local_34 = param_3[3];
  if (*(ushort *)(param_1 + 0x68) <= param_2) {
    return 0xffffffff;
  }
  iVar9 = *(int *)(param_1 + 0x78) + param_2 * 0x50;
  local_30 = (uint)*(byte *)(iVar9 + 0x34);
  uVar5 = 0;
  uVar7 = 0;
  fVar10 = 4.2949673e+09;
  uVar6 = 0;
  iVar8 = 0;
  do {
    uVar2 = 0;
    puVar4 = (ushort *)(*(int *)(iVar9 + 0x30) + iVar8);
    iVar3 = *(int *)(puVar4 + 2);
    fVar11 = fVar10;
    if (*puVar4 != 0) {
      do {
        fVar10 = (float)FUN_0892628c(iVar3,&local_40);
        if (fVar10 < fVar11) {
          uVar1 = *puVar4;
          uVar6 = uVar2;
          uVar7 = uVar5;
        }
        else {
          uVar1 = *puVar4;
          fVar10 = fVar11;
        }
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0x10;
        fVar11 = fVar10;
      } while (uVar2 < uVar1);
    }
    uVar5 = uVar5 + 1;
    iVar8 = iVar8 + 0x1c;
  } while (uVar5 < local_30);
  return uVar7 << 0x10 | uVar6 & 0xffff;
}


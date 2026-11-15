// FUN_08966230 @ 08966230 (size 648)

void FUN_08966230(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_40 = *param_2;
  local_3c = param_2[1];
  local_38 = param_2[2];
  local_34 = param_2[3];
  uVar12 = 0;
  if (*(char *)(param_1 + 0x1f8) != '\0') {
    iVar11 = 0;
    do {
      iVar10 = *(int *)(param_1 + 0x1e0) + iVar11;
      uVar9 = *(uint *)(iVar10 + 0x554);
      if ((uVar9 & 8) != 0) {
        iVar3 = param_1 + (uVar9 & 1) * 0x40;
        puVar2 = (undefined4 *)
                 ((&PTR_DAT_089c9510)[(uVar9 & 2) >> 1] + (uint)*(byte *)(param_1 + 0x1fa) * 0x40);
        uVar5 = *(undefined4 *)(iVar3 + 0xd4);
        uVar6 = *(undefined4 *)(iVar3 + 0xd8);
        *puVar2 = *(undefined4 *)(iVar3 + 0xd0);
        uVar4 = *(undefined4 *)(iVar3 + 0xdc);
        puVar2[1] = uVar5;
        uVar5 = *(undefined4 *)(iVar3 + 0xe0);
        puVar2[2] = uVar6;
        uVar6 = *(undefined4 *)(iVar3 + 0xe4);
        puVar2[3] = uVar4;
        uVar4 = *(undefined4 *)(iVar3 + 0xe8);
        puVar2[4] = uVar5;
        uVar5 = *(undefined4 *)(iVar3 + 0xec);
        puVar2[5] = uVar6;
        uVar6 = *(undefined4 *)(iVar3 + 0xf0);
        puVar2[6] = uVar4;
        uVar4 = *(undefined4 *)(iVar3 + 0xf4);
        puVar2[7] = uVar5;
        uVar5 = *(undefined4 *)(iVar3 + 0xf8);
        puVar2[8] = uVar6;
        uVar6 = *(undefined4 *)(iVar3 + 0xfc);
        puVar2[9] = uVar4;
        uVar4 = *(undefined4 *)(iVar3 + 0x100);
        puVar2[10] = uVar5;
        uVar5 = *(undefined4 *)(iVar3 + 0x104);
        puVar2[0xb] = uVar6;
        uVar6 = *(undefined4 *)(iVar3 + 0x108);
        puVar2[0xc] = uVar4;
        uVar4 = *(undefined4 *)(iVar3 + 0x10c);
        puVar2[0xd] = uVar5;
        puVar2[0xe] = uVar6;
        puVar2[0xf] = uVar4;
        uVar9 = 0;
        iVar3 = 0;
        if (*(char *)(param_1 + 0x1f9) != '\0') {
          iVar8 = 0;
          do {
            if ((*(uint *)(*(int *)(iVar10 + 0x540) + iVar3 + 0xe0) & 1) == 0) {
              bVar1 = *(byte *)(param_1 + 0x1f9);
            }
            else {
              FUN_0896a668(param_1,*(int *)(param_1 + 0x1e4) + iVar8,
                           *(int *)(iVar10 + 0x540) + iVar3,
                           (&PTR_DAT_089c9510)[(*(uint *)(iVar10 + 0x554) & 2) >> 1],&local_40);
              bVar1 = *(byte *)(param_1 + 0x1f9);
            }
            uVar9 = uVar9 + 1;
            iVar3 = iVar3 + 0x100;
            iVar8 = iVar8 + 0x90;
          } while (uVar9 < bVar1);
        }
      }
      uVar12 = uVar12 + 1;
      iVar11 = iVar11 + 0x590;
    } while (uVar12 < *(byte *)(param_1 + 0x1f8));
  }
  puVar2 = (undefined4 *)(PTR_DAT_089c9510 + (uint)*(byte *)(param_1 + 0x1fa) * 0x40);
  uVar4 = *(undefined4 *)(param_1 + 0xd4);
  uVar6 = *(undefined4 *)(param_1 + 0xd8);
  *puVar2 = *(undefined4 *)(param_1 + 0xd0);
  uVar5 = *(undefined4 *)(param_1 + 0xdc);
  puVar2[1] = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0xe0);
  puVar2[2] = uVar6;
  uVar6 = *(undefined4 *)(param_1 + 0xe4);
  puVar2[3] = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0xe8);
  puVar2[4] = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0xec);
  puVar2[5] = uVar6;
  uVar6 = *(undefined4 *)(param_1 + 0xf0);
  puVar2[6] = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0xf4);
  puVar2[7] = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 0xf8);
  puVar2[8] = uVar6;
  uVar7 = *(undefined4 *)(param_1 + 0xfc);
  puVar2[9] = uVar5;
  uVar6 = *(undefined4 *)(param_1 + 0x100);
  puVar2[10] = uVar4;
  uVar5 = *(undefined4 *)(param_1 + 0x104);
  puVar2[0xb] = uVar7;
  uVar7 = *(undefined4 *)(param_1 + 0x108);
  puVar2[0xc] = uVar6;
  uVar4 = *(undefined4 *)(param_1 + 0x10c);
  puVar2[0xd] = uVar5;
  puVar2[0xe] = uVar7;
  puVar2[0xf] = uVar4;
  return;
}


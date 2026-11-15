// FUN_08961408 @ 08961408 (size 1516)

void FUN_08961408(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 0x11c) + param_2 * 0x40;
  uVar4 = param_3[1];
  puVar3 = (uint *)(iVar2 + 0x7c);
  uVar5 = param_3[2];
  *puVar3 = *param_3;
  uVar1 = param_3[3];
  *(uint *)(iVar2 + 0x80) = uVar4;
  uVar4 = param_3[4];
  *(uint *)(iVar2 + 0x84) = uVar5;
  uVar5 = param_3[5];
  *(uint *)(iVar2 + 0x88) = uVar1;
  uVar1 = param_3[6];
  *(uint *)(iVar2 + 0x8c) = uVar4;
  uVar4 = param_3[7];
  *(uint *)(iVar2 + 0x90) = uVar5;
  uVar5 = param_3[8];
  *(uint *)(iVar2 + 0x94) = uVar1;
  uVar1 = param_3[9];
  *(uint *)(iVar2 + 0x98) = uVar4;
  uVar4 = param_3[10];
  *(uint *)(iVar2 + 0x9c) = uVar5;
  uVar5 = param_3[0xb];
  *(uint *)(iVar2 + 0xa0) = uVar1;
  uVar1 = param_3[0xc];
  *(uint *)(iVar2 + 0xa4) = uVar4;
  uVar4 = param_3[0xd];
  *(uint *)(iVar2 + 0xa8) = uVar5;
  uVar5 = param_3[0xe];
  *(uint *)(iVar2 + 0xac) = uVar1;
  uVar1 = param_3[0xf];
  *(uint *)(iVar2 + 0xb0) = uVar4;
  *(uint *)(iVar2 + 0xb4) = uVar5;
  *(uint *)(iVar2 + 0xb8) = uVar1;
  if (param_2 < 2) {
    if (-1 < param_2) {
      if (0 < param_2) {
        *puVar3 = *param_3 & 0xffffff | 0x19000000;
        *(uint *)(iVar2 + 0x80) = param_3[1] & 0xffffff | 0x60000000;
        *(uint *)(iVar2 + 0x84) = param_3[2] & 0xffffff | 0x66000000;
        *(uint *)(iVar2 + 0x88) = param_3[3] & 0xffffff | 0x67000000;
        *(uint *)(iVar2 + 0x8c) = param_3[4] & 0xffffff | 0x68000000;
        *(uint *)(iVar2 + 0x90) = param_3[5] & 0xffffff | 0x72000000;
        *(uint *)(iVar2 + 0x94) = param_3[6] & 0xffffff | 0x73000000;
        *(uint *)(iVar2 + 0x98) = param_3[7] & 0xffffff | 0x74000000;
        *(uint *)(iVar2 + 0x9c) = param_3[8] & 0xffffff | 0x7e000000;
        *(uint *)(iVar2 + 0xa0) = param_3[9] & 0xffffff | 0x7f000000;
        *(uint *)(iVar2 + 0xa4) = param_3[10] & 0xffffff | 0x80000000;
        *(uint *)(iVar2 + 0xa8) = param_3[0xb] & 0xffffff | 0x88000000;
        *(uint *)(iVar2 + 0xac) = param_3[0xc] & 0xffffff | 0x8c000000;
        *(uint *)(iVar2 + 0xb0) = param_3[0xd] & 0xffffff | 0x92000000;
        *(uint *)(iVar2 + 0xb4) = param_3[0xe] & 0xffffff | 0x93000000;
        *(uint *)(iVar2 + 0xb8) = param_3[0xf] & 0xffffff | 0x94000000;
        return;
      }
      *puVar3 = *param_3 & 0xffffff | 0x18000000;
      *(uint *)(iVar2 + 0x80) = param_3[1] & 0xffffff | 0x5f000000;
      *(uint *)(iVar2 + 0x84) = param_3[2] & 0xffffff | 0x63000000;
      *(uint *)(iVar2 + 0x88) = param_3[3] & 0xffffff | 0x64000000;
      *(uint *)(iVar2 + 0x8c) = param_3[4] & 0xffffff | 0x65000000;
      *(uint *)(iVar2 + 0x90) = param_3[5] & 0xffffff | 0x6f000000;
      *(uint *)(iVar2 + 0x94) = param_3[6] & 0xffffff | 0x70000000;
      *(uint *)(iVar2 + 0x98) = param_3[7] & 0xffffff | 0x71000000;
      *(uint *)(iVar2 + 0x9c) = param_3[8] & 0xffffff | 0x7b000000;
      *(uint *)(iVar2 + 0xa0) = param_3[9] & 0xffffff | 0x7c000000;
      *(uint *)(iVar2 + 0xa4) = param_3[10] & 0xffffff | 0x7d000000;
      *(uint *)(iVar2 + 0xa8) = param_3[0xb] & 0xffffff | 0x87000000;
      *(uint *)(iVar2 + 0xac) = param_3[0xc] & 0xffffff | 0x8b000000;
      *(uint *)(iVar2 + 0xb0) = param_3[0xd] & 0xffffff | 0x8f000000;
      *(uint *)(iVar2 + 0xb4) = param_3[0xe] & 0xffffff | 0x90000000;
      *(uint *)(iVar2 + 0xb8) = param_3[0xf] & 0xffffff | 0x91000000;
      return;
    }
  }
  else {
    if (param_2 < 3) {
      *puVar3 = *param_3 & 0xffffff | 0x1a000000;
      *(uint *)(iVar2 + 0x80) = param_3[1] & 0xffffff | 0x61000000;
      *(uint *)(iVar2 + 0x84) = param_3[2] & 0xffffff | 0x69000000;
      *(uint *)(iVar2 + 0x88) = param_3[3] & 0xffffff | 0x6a000000;
      *(uint *)(iVar2 + 0x8c) = param_3[4] & 0xffffff | 0x6b000000;
      *(uint *)(iVar2 + 0x90) = param_3[5] & 0xffffff | 0x75000000;
      *(uint *)(iVar2 + 0x94) = param_3[6] & 0xffffff | 0x76000000;
      *(uint *)(iVar2 + 0x98) = param_3[7] & 0xffffff | 0x77000000;
      *(uint *)(iVar2 + 0x9c) = param_3[8] & 0xffffff | 0x81000000;
      *(uint *)(iVar2 + 0xa0) = param_3[9] & 0xffffff | 0x82000000;
      *(uint *)(iVar2 + 0xa4) = param_3[10] & 0xffffff | 0x83000000;
      *(uint *)(iVar2 + 0xa8) = param_3[0xb] & 0xffffff | 0x89000000;
      *(uint *)(iVar2 + 0xac) = param_3[0xc] & 0xffffff | 0x8d000000;
      *(uint *)(iVar2 + 0xb0) = param_3[0xd] & 0xffffff | 0x95000000;
      *(uint *)(iVar2 + 0xb4) = param_3[0xe] & 0xffffff | 0x96000000;
      *(uint *)(iVar2 + 0xb8) = param_3[0xf] & 0xffffff | 0x97000000;
      return;
    }
    if (param_2 < 4) {
      *puVar3 = *param_3 & 0xffffff | 0x1b000000;
      *(uint *)(iVar2 + 0x80) = param_3[1] & 0xffffff | 0x62000000;
      *(uint *)(iVar2 + 0x84) = param_3[2] & 0xffffff | 0x6c000000;
      *(uint *)(iVar2 + 0x88) = param_3[3] & 0xffffff | 0x6d000000;
      *(uint *)(iVar2 + 0x8c) = param_3[4] & 0xffffff | 0x6e000000;
      *(uint *)(iVar2 + 0x90) = param_3[5] & 0xffffff | 0x78000000;
      *(uint *)(iVar2 + 0x94) = param_3[6] & 0xffffff | 0x79000000;
      *(uint *)(iVar2 + 0x98) = param_3[7] & 0xffffff | 0x7a000000;
      *(uint *)(iVar2 + 0x9c) = param_3[8] & 0xffffff | 0x84000000;
      *(uint *)(iVar2 + 0xa0) = param_3[9] & 0xffffff | 0x85000000;
      *(uint *)(iVar2 + 0xa4) = param_3[10] & 0xffffff | 0x86000000;
      *(uint *)(iVar2 + 0xa8) = param_3[0xb] & 0xffffff | 0x8a000000;
      *(uint *)(iVar2 + 0xac) = param_3[0xc] & 0xffffff | 0x8e000000;
      *(uint *)(iVar2 + 0xb0) = param_3[0xd] & 0xffffff | 0x98000000;
      *(uint *)(iVar2 + 0xb4) = param_3[0xe] & 0xffffff | 0x99000000;
      *(uint *)(iVar2 + 0xb8) = param_3[0xf] & 0xffffff | 0x9a000000;
    }
  }
  return;
}


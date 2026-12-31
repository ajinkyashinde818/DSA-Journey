class Solution:
    def reverseBits(self, value: int) -> int:
        result = 0

        for _ in range(32):
            result = (result << 1) | (value & 1)
            value >>= 1

        return result


if __name__ == "__main__":
    solution = Solution()
    assert solution.reverseBits(0x0000000D) == 0xB0000000
    assert solution.reverseBits(0xFFFFFFFF) == 0xFFFFFFFF

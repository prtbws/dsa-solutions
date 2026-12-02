fun main() {
    val t = readln().toInt()

    repeat(t) {
        val (h, m) = readln().split(" ").map { it.toInt() }

        val ans = 1440 - (h * 60 + m)

        println(ans)
    }
}
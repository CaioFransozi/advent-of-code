import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.Paths;
import java.util.stream.Stream;

public class Main {
	static int result = 50;
	static int finalResult = 0;
	static int tempResult = result;

	static void processLine(String line) {
		int value = Integer.parseInt(line.substring(1, line.length()));
		while (value > 99) {
			finalResult++;
			value -= 100;
		}
		switch (line.charAt(0)) {
			case 'L':
				if (result != 0 && result - value < 0) finalResult++;
				result -= value;
				break;
			case 'R':
				if (result + value > 99) finalResult++;
				result += value;
				break;
		}
		if (result < 0) {
			result *= -1;
			result = 100 - result;
		}
		if (result == 0 && value != 0) finalResult++;
		result %= 100;
	}

	private static Path file = Paths.get("input");

	public static void main(String[] args) {
		try (Stream<String> lines = Files.lines(file)) {
			lines.forEachOrdered(line -> processLine(line));
		} catch (Exception e) {

		}
		System.out.println(finalResult);
	}
}

import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.Paths;
import java.util.stream.Stream;

public class Main {
	private static long finalResult = 0;

	static void processLine(String line) {
		String[] lineArray = line.split(",");
		for (String i : lineArray) {
			String[] numbers = i.split("-");
			long numFirst = Long.parseLong(numbers[0]);
			long numSecond = Long.parseLong(numbers[1]);
			for (long o = numFirst; o < numSecond + 1; o++) {
				String number = Long.toString(o);
				int numberLength = number.length();
				if (numberLength % 2 == 0) {
					long firstHalf = Long.parseLong(number.substring(0, numberLength / 2));
					long secondHalf = Long.parseLong(number.substring(numberLength / 2, numberLength));
					if (firstHalf == secondHalf) finalResult += o;
				}
			}
		}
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
